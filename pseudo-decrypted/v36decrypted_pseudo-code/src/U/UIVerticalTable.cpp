//
// Group: UIVerticalTable
// Total functions: 1
//

//----- (000000000086986C) ----------------------------------------------------
void __fastcall UIVerticalTable::layout(__int64 a1, __int64 a2, __int64 a3)
{
  float v6; // s8
  __int64 v7; // x23
  int v8; // w24
  float v9; // s11
  __int64 v10; // x22
  float v11; // s12
  float v12; // s0
  float v13; // s4
  float v14; // s11
  __int64 v15; // x8

  ScrollArea::removeAllContent(a2);
  if ( *(a3 + 12) >= 1 )
  {
    v6 = *(a1 + 12);
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = *(a2 + 92);
      v10 = *(*a3 + 8 * v7);
      v11 = *(a1 + 16) + (*(*v10 + 88LL))(v10);
      v12 = (*(*v10 + 96LL))(v10);
      v13 = v9 * 0.5;
      v14 = *(a1 + 16) + v12;
      DisplayObject::setPixelSnappedXY(v10, v13 + (((v8 + 0.5) + (*(a1 + 8) * -0.5)) * v11), v6 + (v14 * 0.5));
      ScrollArea::addContentDontUpdateBounds(a2, v10);
      v15 = *(a3 + 12);
      if ( v7 != v15 - 1 )
      {
        if ( v8 + 1 == *(a1 + 8) )
        {
          v6 = v14 + v6;
          v8 = 0;
        }
        else
        {
          ++v8;
        }
      }
      ++v7;
    }
    while ( v7 < v15 );
  }
}
