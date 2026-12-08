//
// Group: MovieClipFrame
// Total functions: 5
//

//----- (00000000001C8E44) ----------------------------------------------------
// Alternative name is '_ZN14MovieClipFrameD1Ev'
void __fastcall MovieClipFrame::~MovieClipFrame(__int64 a1)
{
  void *v2; // x0
  void *v3; // x0

  v2 = *a1;
  if ( v2 )
    ___ZdaPv(v2);
  v3 = *(a1 + 8);
  if ( v3 )
    ___ZdaPv(v3);
  *a1 = 0;
  *(a1 + 8) = 0;
}

//----- (000000000027CE50) ----------------------------------------------------
// Alternative name is '_ZN14MovieClipFrameC1Ev'
_QWORD *__fastcall MovieClipFrame::MovieClipFrame(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}

//----- (000000000065AFD4) ----------------------------------------------------
__int64 __fastcall MovieClipFrame::getAmountOfChildMemoryNeeded(_QWORD *a1, _QWORD *a2, int a3, int a4)
{
  __int64 v4; // x9
  int v5; // w8
  int v6; // w14
  __int64 v7; // x15
  int v8; // w16

  if ( a3 < 1 || a4 < 1 )
  {
    v5 = 0;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = *(*a2 + 2 * v4);
      v7 = 0;
      do
      {
        v8 = *(*a1 + 2 * v7);
        v7 += 3;
        if ( v6 == v8 )
          ++v5;
      }
      while ( 3 * a4 > v7 && v6 != v8 );
      v4 += 3;
    }
    while ( v4 < 3 * a3 );
  }
  return (a4 + a3 - v5);
}

//----- (00000000006FD93C) ----------------------------------------------------
__int64 __fastcall MovieClipFrame::containsTimelineChild(_QWORD *a1, unsigned __int16 a2, int a3)
{
  __int64 v3; // x9

  if ( a3 < 1 )
    return 0;
  v3 = 0;
  while ( *(*a1 + 2 * v3) != a2 )
  {
    v3 += 3;
    if ( v3 >= a3 )
      return 0;
  }
  return 1;
}

//----- (00000000008B5674) ----------------------------------------------------
__int64 __fastcall MovieClipFrame::load(__int64 a1, _QWORD *a2)
{
  unsigned int Short; // w21

  Short = SupercellSWF::readShort(a2);
  *(a1 + 8) = SupercellSWF::readAscii(a2);
  return Short;
}
