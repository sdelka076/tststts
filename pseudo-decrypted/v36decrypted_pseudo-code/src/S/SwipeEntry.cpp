//
// Group: SwipeEntry
// Total functions: 5
//

//----- (00000000003B1C60) ----------------------------------------------------
// Alternative name is '_ZN10SwipeEntryD1Ev'
double __fastcall SwipeEntry::~SwipeEntry(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[42];
  *a1 = off_D51AE0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  a1[43] = 0;
  return GameButton::~GameButton(a1);
}
// D51AE0: using guessed type void (__fastcall *off_D51AE0[2])(SwipeEntry *__hidden this);

//----- (00000000003EC530) ----------------------------------------------------
void __fastcall SwipeEntry::~SwipeEntry(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[42];
  *a1 = off_D51AE0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  a1[43] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D51AE0: using guessed type void (__fastcall *off_D51AE0[2])(SwipeEntry *__hidden this);

//----- (00000000009FFE70) ----------------------------------------------------
__int64 SwipeEntry::touchMoved()
{
  GameButton::touchMoved();
  return 0;
}
// 6A6BA0: using guessed type __int64 GameButton::touchMoved(void);

//----- (0000000000A276C4) ----------------------------------------------------
__int64 __fastcall SwipeEntry::touchReleased(__int64 a1, __int64 a2)
{
  GameButton::touchReleased(a1, a2);
  return 0;
}

//----- (0000000000A379E0) ----------------------------------------------------
__int64 __fastcall SwipeEntry::touchPressed(_DWORD *a1, __int64 a2)
{
  GameButton::touchPressed(a1, a2);
  return 0;
}
