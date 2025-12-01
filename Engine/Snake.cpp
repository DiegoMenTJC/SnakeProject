#include "Snake.h"
#include <assert.h>

Snake::Snake(const Location& loc)
{
	segments[0].inItHead(loc);
}
void Snake::moveBy(const Location& delta_loc)
{
	for (int i = nSegments - 1; i > 0; --i)
	{
		segments[i].follow(segments[i - 1]);
	}
	segments[0].moveBy(delta_loc);
}
void Snake::grow()
{
	if (nSegments < NSegmentsMax)
	{
		++nSegments;
	}
}
void Snake::draw(Board& brd) const
{
	for (int i = nSegments - 1; i > 0; --i)
	{
		segments[i].draw(brd);
	}
}
void Snake::Segment::inItHead(const Location& in_loc)
{
	loc = in_loc;
	c = Snake::headColor;
}
void Snake::Segment::inItBody()
{
	c = Snake::bodyColor;
}
void Snake::Segment::follow(const Segment& next)
{
	loc = next.loc;
}
void Snake::Segment::moveBy(const Location& delta_loc)
{
	assert(abs(delta_loc.x) + abs(delta_loc.y) == 1);
	loc.Add(delta_loc);
}
void Snake::Segment::draw(Board& brd) const 
{
	brd.drawCell(loc, c);
}