//
// Group: hb_buffer_add_utf32
// Total functions: 1
//

//----- (00000000005E7CB4) ----------------------------------------------------
__int64 __fastcall _hb_buffer_add_utf32(__int64 result, char *a2, int a3, unsigned int a4, int a5)
{
  unsigned int v5; // w23
  __int64 v7; // x21
  __int64 v8; // x19
  unsigned int v11; // w8
  int v12; // w9
  unsigned int v13; // w1
  __int64 v14; // x25
  unsigned int v15; // w11
  __int64 v16; // x9
  char *v17; // x10
  unsigned int v18; // w12
  __int64 v19; // x11
  char *v21; // x22
  unsigned __int64 v22; // x25
  char *i; // x28
  unsigned int v24; // w9
  unsigned int v25; // t1
  unsigned int v26; // w10
  bool v27; // cc
  int v28; // w24
  unsigned int v29; // w1
  __int64 v30; // x8
  char *v31; // x8
  unsigned int v32; // w10
  char *v33; // x9
  unsigned int v34; // w11
  __int64 v35; // x10

  if ( *result != -1 )
  {
    v5 = *(result + 96);
    LODWORD(v7) = a3;
    v8 = result;
    if ( a3 == -1 )
    {
      if ( *a2 )
      {
        v7 = 0;
        while ( *&a2[4 * v7++ + 4] )
          ;
      }
      else
      {
        LODWORD(v7) = 0;
      }
    }
    v11 = *(result + 152);
    v12 = v7 - a4;
    if ( a5 != -1 )
      v12 = a5;
    v13 = v12 + v11;
    v14 = v12;
    if ( v12 + v11 && *(result + 160) <= v13 )
    {
      result = hb_buffer_t::enlarge(result, v13);
      v11 = *(v8 + 152);
    }
    if ( !a4 || v11 )
    {
      v16 = a4;
    }
    else
    {
      v15 = 0;
      v16 = a4;
      v17 = &a2[4 * a4 - 4];
      *(v8 + 236) = 0;
      do
      {
        v18 = *v17;
        *(v8 + 236) = v15 + 1;
        v19 = v8 + 4LL * v15;
        if ( v18 - 57344 > 0x101FFF && v18 >> 11 > 0x1A )
          v18 = v5;
        *(v19 + 196) = v18;
        if ( v17 <= a2 )
          break;
        v15 = *(v8 + 236);
        v17 -= 4;
      }
      while ( v15 < 5 );
    }
    v21 = &a2[4 * v16];
    if ( v14 >= 1 )
    {
      v22 = &v21[4 * v14];
      for ( i = &a2[4 * v16]; ; v21 = i )
      {
        v25 = *i;
        i += 4;
        v24 = v25;
        v26 = v25 >> 11;
        v27 = v25 - 57344 > 0x101FFF && v26 > 0x1A;
        v28 = v27 ? v5 : v24;
        v29 = v11 + 1;
        if ( v11 == -1 )
          break;
        if ( *(v8 + 160) > v29 )
          goto LABEL_36;
        result = hb_buffer_t::enlarge(v8, v29);
        if ( (result & 1) != 0 )
        {
          v11 = *(v8 + 152);
          goto LABEL_36;
        }
LABEL_37:
        if ( i >= v22 )
        {
          v21 += 4;
          goto LABEL_42;
        }
        v11 = *(v8 + 152);
      }
      v11 = -1;
LABEL_36:
      v30 = *(v8 + 168) + 20LL * v11;
      *v30 = 0;
      *(v30 + 8) = 0;
      *(v30 + 16) = 0;
      *v30 = v28;
      *(v30 + 4) = 1;
      *(v30 + 8) = (v21 - a2) >> 2;
      ++*(v8 + 152);
      goto LABEL_37;
    }
LABEL_42:
    v31 = &a2[4 * v7];
    *(v8 + 240) = 0;
    if ( v21 < v31 )
    {
      v32 = 0;
      v33 = v21 + 4;
      do
      {
        v34 = *(v33 - 1);
        *(v8 + 240) = v32 + 1;
        v35 = v8 + 4LL * v32;
        if ( v34 - 57344 > 0x101FFF && v34 >> 11 > 0x1A )
          v34 = v5;
        *(v35 + 216) = v34;
        if ( v33 >= v31 )
          break;
        v32 = *(v8 + 240);
        v33 += 4;
      }
      while ( v32 < 5 );
    }
    *(v8 + 108) = 1;
  }
  return result;
}
