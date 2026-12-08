//
// Group: stdvectorStage
// Total functions: 2
//

//----- (0000000000A39DF8) ----------------------------------------------------
void __fastcall std::vector<Stage *>::~vector(__int64 a1)
{
  void *v2; // x0

  v2 = *a1;
  if ( v2 )
  {
    *(a1 + 8) = v2;
    ___ZdlPv(v2);
  }
}

//----- (0000000000A5C504) ----------------------------------------------------
void __fastcall std::vector<Stage *>::__push_back_slow_path<Stage * const&>(__int64 a1, _QWORD *a2)
{
  void *v2; // x19
  signed __int64 v3; // x21
  unsigned __int64 v4; // x8
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x25
  char *v10; // x23
  char *v11; // x24
  _QWORD *v12; // x24

  v2 = *a1;
  v3 = *(a1 + 8) - *a1;
  v4 = (v3 >> 3) + 1;
  if ( v4 >> 61 )
LABEL_8:
    __abort();
  v7 = *(a1 + 16) - v2;
  if ( (v7 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v9 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_10:
    v10 = ___Znwm(8 * v9);
    goto LABEL_11;
  }
  v8 = v7 >> 2;
  if ( v8 >= v4 )
    v9 = v8;
  else
    v9 = (v3 >> 3) + 1;
  if ( v9 )
  {
    if ( v9 >> 61 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_11:
  v11 = &v10[8 * (v3 >> 3)];
  *v11 = *a2;
  v12 = v11 + 8;
  if ( v3 >= 1 )
    __memcpy(v10, v2, v3);
  *a1 = v10;
  *(a1 + 8) = v12;
  *(a1 + 16) = &v10[8 * v9];
  if ( v2 )
    ___ZdlPv(v2);
}
