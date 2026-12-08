//
// Group: stdvectorSCIDAccount
// Total functions: 2
//

//----- (00000000009868C0) ----------------------------------------------------
void __fastcall std::vector<SCIDAccount>::__push_back_slow_path<SCIDAccount const&>(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  unsigned __int64 v3; // x22
  char *v6; // x0
  __int64 v7; // x21
  __int64 i; // x8
  __int64 v9; // x19
  void *v10; // [xsp+8h] [xbp-48h] BYREF
  __int64 v11; // [xsp+10h] [xbp-40h]
  __int64 v12; // [xsp+18h] [xbp-38h]
  char *v13; // [xsp+20h] [xbp-30h]
  __int64 v14; // [xsp+28h] [xbp-28h]

  v2 = 0x4EC4EC4EC4EC4EC5LL * ((*(a1 + 8) - *a1) >> 3);
  v3 = 0x276276276276276LL;
  if ( (v2 + 1) > 0x276276276276276LL )
    __abort();
  if ( (0x4EC4EC4EC4EC4EC5LL * ((*(a1 + 16) - *a1) >> 3)) >= 0x13B13B13B13B13BLL )
  {
    v13 = 0;
    v14 = a1 + 16;
  }
  else
  {
    if ( 0x9D89D89D89D89D8ALL * ((*(a1 + 16) - *a1) >> 3) >= v2 + 1 )
      v3 = 0x9D89D89D89D89D8ALL * ((*(a1 + 16) - *a1) >> 3);
    else
      v3 = v2 + 1;
    v13 = 0;
    v14 = a1 + 16;
    if ( !v3 )
    {
      v6 = 0;
      goto LABEL_10;
    }
  }
  v6 = ___Znwm(104 * v3);
LABEL_10:
  v7 = &v6[104 * v2];
  v10 = v6;
  v11 = v7;
  v13 = &v6[104 * v3];
  String::String(v7, a2);
  String::String(v7 + 16, a2 + 16);
  String::String(v7 + 32, a2 + 32);
  String::String(v7 + 48, a2 + 48);
  String::String(v7 + 64, a2 + 64);
  String::String(v7 + 80, a2 + 80);
  *(v7 + 96) = *(a2 + 96);
  v12 = v7 + 104;
  std::vector<SCIDAccount>::__swap_out_circular_buffer(a1, &v10);
  v9 = v11;
  for ( i = v12; v12 != v9; i = v12 )
  {
    v12 = i - 104;
    SCIDAccount::~SCIDAccount(i - 104);
  }
  if ( v10 )
    ___ZdlPv(v10);
}

//----- (0000000000A02BF0) ----------------------------------------------------
char *__fastcall std::vector<SCIDAccount>::__swap_out_circular_buffer(char *result, _QWORD *a2)
{
  __int64 v2; // x8
  __int64 v3; // x22
  __int64 *v4; // x19
  __int64 v6; // x21
  __int64 v7; // x23
  __int64 v8; // x24
  __int64 v9; // x25
  __int64 v10; // x9
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x8
  __int64 v14; // x9

  v2 = *result;
  v3 = *(result + 1);
  v4 = result;
  if ( v3 == *result )
  {
    v6 = a2[1];
  }
  else
  {
    v6 = a2[1];
    v7 = 0;
    v8 = v2 - v3;
    do
    {
      v9 = v3 + v7;
      String::String(v6 - 104, v3 + v7 - 104);
      String::String(v6 - 88, v3 + v7 - 88);
      String::String(v6 - 72, v3 + v7 - 72);
      String::String(v6 - 56, v3 + v7 - 56);
      String::String(v6 - 40, v3 + v7 - 40);
      result = String::String(v6 - 24, v3 + v7 - 24);
      v7 -= 104;
      *(v6 - 8) = *(v9 - 8);
      v6 = a2[1] - 104LL;
      a2[1] = v6;
    }
    while ( v8 != v7 );
    v2 = *v4;
  }
  *v4 = v6;
  v10 = a2[2];
  a2[1] = v2;
  v11 = v4[1];
  v4[1] = v10;
  v12 = a2[3];
  a2[2] = v11;
  v13 = v4[2];
  v4[2] = v12;
  v14 = a2[1];
  a2[3] = v13;
  *a2 = v14;
  return result;
}
