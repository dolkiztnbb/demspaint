# Syntax check of the reconstructed translation units.
#   make            - parse every .cpp (fsyntax-only)
#   make objects    - compile to .o (no link: the original CRT/MFC is absent)
#   make counts     - how many functions are full code vs. stubs
CXX      ?= g++
CXXFLAGS ?= -std=c++17 -w -fpermissive -I.
SRC       = $(wildcard src/*.cpp)
OBJ       = $(SRC:.cpp=.o)

all:
	@for f in $(SRC); do $(CXX) $(CXXFLAGS) -fsyntax-only $$f || exit 1; done
	@echo "OK: $$(ls src/*.cpp | wc -l) translation units parsed"

objects: $(OBJ)

%.o: %.cpp recovered.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

counts:
	@echo "bodies: $$(cat src/*.cpp | grep -c '^// address')"
	@echo "stubs:  $$(cat src/*.cpp | grep -c '^// STUBBED')"

clean:
	rm -f src/*.o
