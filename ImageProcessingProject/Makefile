CXX = g++
CXXFLAGS = -std=c++11 -g -Wall

OBJS = ImageProcessingCLI.o TGAImage.o ImageAlgorithms.o
TARGET = project2.out

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

ImageProcessingCLI.o: src/ImageProcessingCLI.cpp TGAImage.h ImageAlgorithms.h
	$(CXX) $(CXXFLAGS) -c ImageProcessingCLI.cpp

TGAImage.o: src/TGAImage.cpp TGAImage.h
	$(CXX) $(CXXFLAGS) -c TGAImage.cpp

ImageAlgorithms.o: src/ImageAlgorithms.cpp ImageAlgorithms.h
	$(CXX) $(CXXFLAGS) -c ImageAlgorithms.cpp

tasks: $(TARGET)
	./project2.out output/part11.tga input/layer1.tga multiply input/pattern1.tga
	./project2.out output/part12.tga input/layer2.tga subtract input/pattern2.tga
	./project2.out output/part13.tga input/layer1.tga screen input/pattern2.tga

clean:
	rm -f *.o $(TARGET) output/*.tga
