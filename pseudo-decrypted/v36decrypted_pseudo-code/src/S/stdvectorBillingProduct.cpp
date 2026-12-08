//
// Group: stdvectorBillingProduct
// Total functions: 1
//

//----- (0000000000A49A10) ----------------------------------------------------
void __fastcall std::vector<BillingProduct>::__push_back_slow_path<BillingProduct const&>(__int64 *a1, __int64 a2)
{
  __int64 v2; // x20
  unsigned __int64 v3; // x22
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x22
  __int64 v9; // x21
  char *v10; // x25
  __int64 v11; // x23
  char *v12; // x24
  char *v13; // x25
  char *v14; // x21

  v2 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
  v3 = 0x249249249249249LL;
  if ( (v2 + 1) > 0x249249249249249LL )
    __abort();
  if ( (0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 4)) > 0x124924924924923LL
    || (0xDB6DB6DB6DB6DB6ELL * ((a1[2] - *a1) >> 4) >= v2 + 1
      ? (v3 = 0xDB6DB6DB6DB6DB6ELL * ((a1[2] - *a1) >> 4))
      : (v3 = v2 + 1),
        v3) )
  {
    v6 = ___Znwm(112 * v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = v6 + 112 * v2;
  v8 = v6 + 112 * v3;
  String::String(v7, a2);
  String::String(v7 + 16, a2 + 16);
  String::String(v7 + 32, a2 + 32);
  String::String(v7 + 48, a2 + 48);
  String::String(v7 + 64, a2 + 64);
  String::String(v7 + 80, a2 + 80);
  String::String(v7 + 96, a2 + 96);
  v10 = *a1;
  v9 = a1[1];
  v11 = v7 + 112;
  if ( v9 == *a1 )
  {
    v14 = *a1;
  }
  else
  {
    v12 = 0;
    v13 = &v10[-v9];
    do
    {
      String::String(&v12[v7 - 112], &v12[v9 - 112]);
      String::String(&v12[v7 - 96], &v12[v9 - 96]);
      String::String(&v12[v7 - 80], &v12[v9 - 80]);
      String::String(&v12[v7 - 64], &v12[v9 - 64]);
      String::String(&v12[v7 - 48], &v12[v9 - 48]);
      String::String(&v12[v7 - 32], &v12[v9 - 32]);
      String::String(&v12[v7 - 16], &v12[v9 - 16]);
      v12 -= 112;
    }
    while ( v13 != v12 );
    v14 = *a1;
    v10 = a1[1];
    v7 += v12;
  }
  *a1 = v7;
  a1[1] = v11;
  for ( a1[2] = v8; v14 != v10; v10 -= 112 )
  {
    String::~String((v10 - 16));
    String::~String((v10 - 32));
    String::~String((v10 - 48));
    String::~String((v10 - 64));
    String::~String((v10 - 80));
    String::~String((v10 - 96));
    String::~String((v10 - 112));
  }
  if ( v14 )
    ___ZdlPv(v14);
}
