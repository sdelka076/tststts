//
// Group: stdvectorMovieClipRef
// Total functions: 1
//

//----- (0000000000A4C690) ----------------------------------------------------
void __fastcall std::vector<MovieClipRef>::__append(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x20
  __int64 v6; // x20
  __int64 v7; // x8
  unsigned __int64 v8; // x8
  unsigned __int64 v9; // x22
  _QWORD *v10; // x21
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x22
  _QWORD *v14; // x23
  _QWORD *v15; // x21
  __int64 v16; // x21
  char *v17; // x24
  char *v18; // x21

  v3 = a1[1];
  v2 = a1[2];
  if ( a2 > (v2 - v3) >> 5 )
  {
    v6 = (v3 - *a1) >> 5;
    if ( (v6 + a2) >> 59 )
      goto LABEL_9;
    v7 = v2 - *a1;
    if ( (v7 >> 5) > 0x3FFFFFFFFFFFFFELL )
    {
      v9 = 0x7FFFFFFFFFFFFFFLL;
    }
    else
    {
      v8 = v7 >> 4;
      if ( v8 >= v6 + a2 )
        v9 = v8;
      else
        v9 = v6 + a2;
      if ( !v9 )
      {
        v11 = 0;
LABEL_17:
        v12 = v11 + 32 * v6;
        v13 = v11 + 32 * v9;
        v14 = (v12 + 32 * a2);
        v15 = v12;
        do
        {
          String::String(v15);
          String::String(v15 + 2);
          v15 += 4;
        }
        while ( v14 != v15 );
        v17 = *a1;
        v16 = a1[1];
        if ( v16 == *a1 )
        {
          v18 = *a1;
        }
        else
        {
          do
          {
            v12 -= 32;
            v16 -= 32;
            MovieClipRef::MovieClipRef(v12, v16);
          }
          while ( v17 != v16 );
          v18 = *a1;
          v17 = a1[1];
        }
        *a1 = v12;
        a1[1] = v14;
        for ( a1[2] = v13; v18 != v17; v17 -= 32 )
        {
          String::~String((v17 - 16));
          String::~String((v17 - 32));
        }
        if ( v18 )
          ___ZdlPv(v18);
        return;
      }
      if ( v9 >> 59 )
LABEL_9:
        __abort();
    }
    v11 = ___Znwm(32 * v9);
    goto LABEL_17;
  }
  if ( a2 )
  {
    v10 = &v3[4 * a2];
    do
    {
      String::String(v3);
      String::String(v3 + 2);
      v3 += 4;
    }
    while ( v10 != v3 );
    v3 = v10;
  }
  a1[1] = v3;
}
