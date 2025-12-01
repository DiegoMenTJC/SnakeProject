#pragma once

#include "Board.h"

class Snake
{
private:
	class Segment
	{
	private:
		Location loc;
		Color c;
	public:
		void inItHead(const Location& in_loc);
		void inItBody();
		void follow(const Segment& next);
		void moveBy(const Location& delta_loc);
		void draw(Board& brd) const;
	};
public:
	Snake(const Location& loc);
	void moveBy(const Location& delta_loc);
	void grow();
	void draw(Board& brd) const;

private:
	static constexpr Color headColor = Colors::Yellow;
	static constexpr Color bodyColor = Colors::Green;
	static constexpr int NSegmentsMax = 100;
	Segment segments[NSegmentsMax];
	int nSegments = 1;
};

