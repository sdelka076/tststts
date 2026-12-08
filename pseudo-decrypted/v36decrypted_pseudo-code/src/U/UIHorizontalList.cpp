//
// Group: UIHorizontalList
// Total functions: 1
//

//----- (00000000007047A4) ----------------------------------------------------
void __fastcall UIHorizontalList::layout(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x22
  float v6; // s9
  float v7; // s10
  __int64 v8; // x21
  float v9; // s0

  ScrollArea::removeAllContent(a2);
  if ( *(a3 + 12) >= 1 )
  {
    v5 = 0;
    do
    {
      v6 = *(a2 + 92);
      v7 = *(a2 + 96);
      v8 = *(*a3 + 8 * v5);
      v9 = (*(*v8 + 88LL))(v8);
      DisplayObject::setPixelSnappedXY(v8, (v6 * 0.5) + (v9 * v5), v7 * 0.5);
      ScrollArea::addContentDontUpdateBounds(a2, v8);
      ++v5;
    }
    while ( v5 < *(a3 + 12) );
  }
}
