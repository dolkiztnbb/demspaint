# Syntax check of the reconstructed translation units.
#   make            - parse every .cpp (fsyntax-only)
#   make strict     - the same without -fpermissive (what MSVC accepts)
#   make objects    - compile to .o (no link: the original CRT/MFC is absent)
#   make counts     - how many functions are full code vs. stubs
CXX      ?= g++
CXXFLAGS ?= -std=c++17 -w -fpermissive -I.
SRC       = $(wildcard src/*.cpp)
OBJ       = $(SRC:.cpp=.o)

all:
	@for f in $(SRC); do $(CXX) $(CXXFLAGS) -fsyntax-only $$f || exit 1; done
	@echo "OK: $$(ls src/*.cpp | wc -l) translation units parsed"

# Строгий режим: g++ без -fpermissive выдаёт ровно те конструкции, которые
# cl.exe отвергает (C2440/C2446/C2059). Прогоняется и по отдельным файлам:
# `python3 tools/msvc_strict.py` — то же плюс разбор по категориям ошибок.
strict:
	@for f in $(SRC); do $(CXX) -std=c++17 -w -I. -fsyntax-only $$f || exit 1; done
	@echo "OK: $$(ls src/*.cpp | wc -l) translation units compile without -fpermissive"

objects: $(OBJ)

%.o: %.cpp recovered.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

counts:
	@echo "bodies: $$(cat src/*.cpp | grep -c '^// address')"
	@echo "stubs:  $$(cat src/*.cpp | grep -c '^// STUBBED')"

clean:
	rm -f src/*.o
