cmake_minimum_required(VERSION 4.0)
project(ImageLab)

set(CMAKE_CXX_STANDARD 23)

add_executable(ImageLab main.cpp
        Image.cpp
        Image.h
        PPMImage.cpp
        PPMImage.h
        PBMImage.cpp
        PBMImage.h
        PGMImage.cpp
        PGMImage.h
        ICommand.h
        ICommand.cpp
        LoadCommand.cpp
        LoadCommand.h
        String.cpp
        String.h
        Filter.h
        BlurFilter.cpp
        BlurFilter.h
        GreyscaleFilter.cpp
        GreyscaleFilter.h
        ImageVisitor.h
        NegativeFilter.cpp
        NegativeFilter.h
        ThresholdFilter.cpp
        ThresholdFilter.h
        SharpenFilter.cpp
        SharpenFilter.h
        SobelFilter.cpp
        SobelFilter.h
        ImageManager.cpp
        ImageManager.h
        ImageWriter.cpp
        ImageWriter.h
        AddFilterCommand.cpp
        AddFilterCommand.h
        RemoveFilterCommand.cpp
        RemoveFilterCommand.h
        ShowFiltersCommand.cpp
        ShowFiltersCommand.h
        ShowAllFiltersCommand.cpp
        ShowAllFiltersCommand.h
        RunCommand.cpp
        RunCommand.h
        RunAllCommand.cpp
        RunAllCommand.h
        SaveCommand.cpp
        SaveCommand.h
        QuitCommand.cpp
        QuitCommand.h
)
