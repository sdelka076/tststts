//
// Group: UIListEntry
// Total functions: 4
//

//----- (000000000039DA60) ----------------------------------------------------
void __fastcall UIListEntry::~UIListEntry(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[2];
  *a1 = &off_D6EC20;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[3];
  a1[2] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  ___ZdlPv(a1);
}
// D6EC20: using guessed type __int64 (__fastcall *off_D6EC20)(UIListEntry *__hidden this);

//----- (0000000000516AF8) ----------------------------------------------------
_QWORD *__fastcall UIListEntry::buttonClicked(_QWORD *result)
{
  __int64 v1; // x20
  __int64 v2; // x21
  __int64 v3; // x22
  __int64 v4; // x23
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x19

  v1 = result[1];
  if ( *(v1 + 48) )
  {
    v2 = result[2];
    v3 = *(v1 + 96);
    v4 = *(result[3] + 96LL);
    v5 = ___Znwm(0x30u);
    v6 = *(v3 + 8);
    *(v5 + 40) = 0;
    *(v5 + 24) = v2;
    *(v5 + 32) = 0;
    *v5 = off_D332F0;
    *(v5 + 8) = v6;
    *(v5 + 16) = v4;
    v7 = v5;
    (*(**(v1 + 48) + 16LL))(*(v1 + 48), v5, 5);
    return (*(*v7 + 8LL))(v7);
  }
  return result;
}
// D332F0: using guessed type void (__fastcall *off_D332F0[2])(UICtx *__hidden this);

//----- (00000000008FD180) ----------------------------------------------------
// Alternative name is '_ZN11UIListEntryD1Ev'
__int64 __fastcall UIListEntry::~UIListEntry(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 result; // x0

  v2 = a1[2];
  *a1 = &off_D6EC20;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  result = a1[3];
  a1[2] = 0;
  if ( result )
    result = (*(*result + 8LL))(result);
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  return result;
}
// D6EC20: using guessed type __int64 (__fastcall *off_D6EC20)(UIListEntry *__hidden this);

//----- (0000000000A71F54) ----------------------------------------------------
void *UIListEntry::getAnalyticsName()
{
  return &ANAL_NAME;
}
