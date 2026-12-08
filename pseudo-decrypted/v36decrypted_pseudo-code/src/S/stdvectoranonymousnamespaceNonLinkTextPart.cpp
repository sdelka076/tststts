//
// Group: stdvectoranonymousnamespaceNonLinkTextPart
// Total functions: 1
//

//----- (00000000006FB3F4) ----------------------------------------------------
void __fastcall std::vector<`anonymous namespace'::NonLinkTextPart>::emplace_back<`anonymous namespace'::NonLinkTextPart>(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x21
  unsigned __int64 v6; // x21
  __int64 v7; // x22
  unsigned __int64 v8; // x8
  unsigned __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x23
  __int64 v13; // x24
  __int64 v14; // x20
  __int64 v15; // x22
  __int64 v16; // x25
  __int64 v17; // x20
  __int64 v18; // x26
  __int64 v19; // x8
  void *v20; // x22

  v3 = a1[1];
  v2 = a1[2];
  if ( v3 >= v2 )
  {
    v6 = 0xAAAAAAAAAAAAAAABLL * ((v3 - *a1) >> 3);
    v7 = 0xAAAAAAAAAAAAAAALL;
    if ( v6 + 1 > 0xAAAAAAAAAAAAAAALL )
      __abort();
    v8 = 0xAAAAAAAAAAAAAAABLL * ((v2 - *a1) >> 3);
    if ( v8 > 0x555555555555554LL || ((v9 = 2 * v8, v9 >= v6 + 1) ? (v7 = v9) : (v7 = v6 + 1), v7) )
      v10 = ___Znwm(24 * v7);
    else
      v10 = 0;
    v11 = v10 + 24 * v6;
    v12 = v10 + 24 * v7;
    String::String(v11, a2);
    v13 = v11 + 24;
    *(v11 + 16) = *(a2 + 16);
    v14 = *a1;
    v15 = a1[1];
    if ( v15 == *a1 )
    {
      v20 = *a1;
    }
    else
    {
      v16 = 0;
      v17 = v14 - v15;
      do
      {
        v18 = v11 + v16;
        String::String(v11 + v16 - 24, v15 + v16 - 24);
        v19 = *(v15 + v16 - 8);
        v16 -= 24;
        *(v18 - 8) = v19;
      }
      while ( v17 != v16 );
      v20 = *a1;
      v14 = a1[1];
      v11 += v16;
    }
    *a1 = v11;
    a1[1] = v13;
    a1[2] = v12;
    if ( v14 != v20 )
    {
      do
      {
        v14 -= 24;
        String::~String(v14);
      }
      while ( v20 != v14 );
    }
    if ( v20 )
      ___ZdlPv(v20);
  }
  else
  {
    String::String(a1[1], a2);
    *(v3 + 16) = *(a2 + 16);
    a1[1] = v3 + 24;
  }
}
