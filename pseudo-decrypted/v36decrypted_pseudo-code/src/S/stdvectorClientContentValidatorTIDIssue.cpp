//
// Group: stdvectorClientContentValidatorTIDIssue
// Total functions: 1
//

//----- (00000000009AEC0C) ----------------------------------------------------
void __fastcall std::vector<ClientContentValidator::TIDIssue>::__push_back_slow_path<ClientContentValidator::TIDIssue const&>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // x20
  unsigned __int64 v3; // x22
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x22
  __int64 v9; // x23
  __int64 v10; // x21
  char *v11; // x24
  char *v12; // x25
  char *v13; // x24
  char *v14; // x26
  char *v15; // x27
  char *v16; // x21

  v2 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 3);
  v3 = 0x492492492492492LL;
  if ( (v2 + 1) > 0x492492492492492LL )
    __abort();
  if ( (0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 3)) > 0x249249249249248LL
    || (0xDB6DB6DB6DB6DB6ELL * ((a1[2] - *a1) >> 3) >= v2 + 1
      ? (v3 = 0xDB6DB6DB6DB6DB6ELL * ((a1[2] - *a1) >> 3))
      : (v3 = v2 + 1),
        v3) )
  {
    v6 = ___Znwm(56 * v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = v6 + 56 * v2;
  v8 = v6 + 56 * v3;
  String::String(v7, a2);
  String::String(v7 + 16, a2 + 16);
  String::String(v7 + 32, a2 + 32);
  v9 = v7 + 56;
  *(v7 + 48) = *(a2 + 48);
  v11 = *a1;
  v10 = a1[1];
  if ( v10 == *a1 )
  {
    v16 = *a1;
  }
  else
  {
    v12 = 0;
    v13 = &v11[-v10];
    do
    {
      v14 = &v12[v7];
      v15 = &v12[v10];
      String::String(&v12[v7 - 56], &v12[v10 - 56]);
      String::String(&v12[v7 - 40], &v12[v10 - 40]);
      String::String(&v12[v7 - 24], &v12[v10 - 24]);
      v12 -= 56;
      *(v14 - 2) = *(v15 - 2);
    }
    while ( v13 != v12 );
    v16 = *a1;
    v11 = a1[1];
    v7 += v12;
  }
  *a1 = v7;
  a1[1] = v9;
  for ( a1[2] = v8; v16 != v11; v11 -= 56 )
  {
    String::~String((v11 - 24));
    String::~String((v11 - 40));
    String::~String((v11 - 56));
  }
  if ( v16 )
    ___ZdlPv(v16);
}
