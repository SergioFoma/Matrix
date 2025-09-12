CXX = g++

FLAGS = -Wshadow -Winit-self -Wredundant-decls -Wcast-align \
	-Wundef -Wfloat-equal -Winline -Wunreachable-code -Wmissing-declarations\
	-Wmissing-include-dirs -Wswitch-enum -Wswitch-default -Weffc++ -Wmain\
	-Wextra -Wall -g -pipe -fexceptions -Wcast-qual -Wconversion -Wctor-dtor-privacy\
	-Wempty-body -Wformat-security -Wformat=2 -Wignored-qualifiers -Wlogical-op -Wno-missing-field-initializers\
	-Wnon-virtual-dtor -Woverloaded-virtual -Wpointer-arith -Wsign-promo -Wstack-usage=8192 -Wstrict-aliasing\
	-Wstrict-null-sentinel -Wtype-limits -Wwrite-strings -Werror=vla -D_DEBUG -D_EJUDGE_CLIENT_SIDE

EXENAME = total.exe
SOURCES = testMatrix.cpp describeMatrixFunction.cpp
OBJECTS= $(SOURCES:.cpp=.obj)

.PHONY: all clean

all: $(EXENAME)

$(EXENAME): $(OBJECTS)
	$(CXX) $(FLAGS) $^ -o $@

$(OBJECTS): %.obj: %.cpp
	$(CXX) $(FLAGS) -c $^ -o $@

clean:
	rm -rf *.exe *.obj *.log *.dmp
