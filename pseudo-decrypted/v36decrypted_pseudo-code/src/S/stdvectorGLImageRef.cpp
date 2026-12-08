//
// Group: stdvectorGLImageRef
// Total functions: 1
//

//----- (0000000000998D90) ----------------------------------------------------
void __fastcall std::vector<GLImageRef>::__append(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  _QWORD *v3; // x20
  __int64 v6; // x20
  __int64 v7; // x8
  unsigned __int64 v8; // x8
  unsigned __int64 v9; // x22
  _QWORD *v10; // x22
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x23
  __int64 v15; // x22
  unsigned __int64 v16; // x24
  _QWORD *v17; // x21
  __int64 v18; // x21
  __int64 v19; // x22
  void *v20; // x22

  v3 = a1[1];
  v2 = a1[2];
  if ( a2 > (v2 - v3) >> 4 )
  {
    v6 = (v3 - *a1) >> 4;
    if ( (v6 + a2) >> 60 )
      goto LABEL_9;
    v7 = v2 - *a1;
    if ( (v7 >> 4) > 0x7FFFFFFFFFFFFFELL )
    {
      v9 = 0xFFFFFFFFFFFFFFFLL;
    }
    else
    {
      v8 = v7 >> 3;
      if ( v8 >= v6 + a2 )
        v9 = v8;
      else
        v9 = v6 + a2;
      if ( !v9 )
      {
        v12 = 0;
LABEL_17:
        v13 = v12 + 16 * v6;
        v14 = v12 + 16 * v9;
        v15 = 16 * a2;
        v16 = v13 + 16 * a2;
        v17 = v13;
        do
        {
          String::String(v17);
          v15 -= 16;
          v17 += 2;
        }
        while ( v15 );
        v18 = *a1;
        v19 = a1[1];
        if ( v19 == *a1 )
        {
          v20 = *a1;
        }
        else
        {
          do
          {
            v19 -= 16;
            v13 -= 16;
            String::String(v13, v19);
          }
          while ( v18 != v19 );
          v20 = *a1;
          v18 = a1[1];
        }
        *a1 = v13;
        a1[1] = v16;
        a1[2] = v14;
        if ( v18 != v20 )
        {
          do
          {
            v18 -= 16;
            String::~String(v18);
          }
          while ( v20 != v18 );
        }
        if ( v20 )
          ___ZdlPv(v20);
        return;
      }
      if ( v9 >> 60 )
LABEL_9:
        __abort();
    }
    v12 = ___Znwm(16 * v9);
    goto LABEL_17;
  }
  if ( a2 )
  {
    v10 = &v3[2 * a2];
    v11 = 16 * a2;
    do
    {
      String::String(v3);
      v11 -= 16;
      v3 += 2;
    }
    while ( v11 );
    v3 = v10;
  }
  a1[1] = v3;
}
