//
// Group: stdvectorHTTPQueueItem
// Total functions: 1
//

//----- (00000000009AC430) ----------------------------------------------------
void __fastcall std::vector<HTTPQueue::Item>::__push_back_slow_path<HTTPQueue::Item const&>(__int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // x20
  __int64 v3; // x22
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x22
  __int64 v9; // x21
  char *v10; // x24
  __int64 v11; // x23
  char *v12; // x25
  char *v13; // x24
  char *v14; // x21

  v2 = 0xAAAAAAAAAAAAAAABLL * ((a1[1] - *a1) >> 4);
  v3 = 0x555555555555555LL;
  if ( v2 + 1 > 0x555555555555555LL )
    __abort();
  if ( 0xAAAAAAAAAAAAAAABLL * ((a1[2] - *a1) >> 4) > 0x2AAAAAAAAAAAAA9LL
    || (0x5555555555555556LL * ((a1[2] - *a1) >> 4) >= v2 + 1
      ? (v3 = 0x5555555555555556LL * ((a1[2] - *a1) >> 4))
      : (v3 = v2 + 1),
        v3) )
  {
    v6 = ___Znwm(48 * v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = v6 + 48 * v2;
  v8 = v6 + 48 * v3;
  String::String(v7, a2);
  String::String(v7 + 16, a2 + 16);
  String::String(v7 + 32, a2 + 32);
  v10 = *a1;
  v9 = a1[1];
  v11 = v7 + 48;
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
      String::String(&v12[v7 - 48], &v12[v9 - 48]);
      String::String(&v12[v7 - 32], &v12[v9 - 32]);
      String::String(&v12[v7 - 16], &v12[v9 - 16]);
      v12 -= 48;
    }
    while ( v13 != v12 );
    v14 = *a1;
    v10 = a1[1];
    v7 += v12;
  }
  *a1 = v7;
  a1[1] = v11;
  for ( a1[2] = v8; v14 != v10; v10 -= 48 )
  {
    String::~String((v10 - 16));
    String::~String((v10 - 32));
    String::~String((v10 - 48));
  }
  if ( v14 )
    ___ZdlPv(v14);
}
