cmake_minimum_required(VERSION 3.21)

project(AdventOfCode2026)

add_executable(AoC2026)

target_sources(AoC2026
	PRIVATE
		aoc2026.cpp
		dayone.cpp
		daytwo.cpp
		daythree.cpp
		dayfour.cpp
		util.cpp
)
