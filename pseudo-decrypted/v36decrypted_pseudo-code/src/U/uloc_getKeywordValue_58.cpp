//
// Group: uloc_getKeywordValue_58
// Total functions: 1
//

//----- (000000000023619C) ----------------------------------------------------
char *__fastcall _uloc_getKeywordValue_58(char *a1, const char *a2, char *a3, int a4, int *a5)
{
  char *result; // x0
  char *v11; // x22
  int v12; // w0
  int v13; // w0
  __int64 v14; // x8
  int v15; // w9
  __int64 v16; // x10
  char v17; // w12
  bool v18; // zf
  int v19; // w13
  __int64 v20; // x25
  char *v21; // x26
  __int64 v22; // x27
  unsigned int v23; // t1
  int v24; // t1
  char *v25; // x0
  __int64 v26; // x28
  const char *v27; // x23
  __int64 i; // x26
  __int64 v29; // x8
  __int64 v30; // x9
  int v31; // w10
  int v32; // t1
  char *v33; // x8
  int v34; // w9
  unsigned int v35; // w22
  char *v36; // x0
  int v37; // w1
  unsigned int v38; // w2
  int v39; // w0
  unsigned int v40; // w22
  __int64 v41; // x8
  __int64 v42; // x9
  int v43; // w11
  char v44[160]; // [xsp+8h] [xbp-138h] BYREF
  char v45[28]; // [xsp+A8h] [xbp-98h] BYREF
  char v46[28]; // [xsp+C4h] [xbp-7Ch] BYREF
  __int64 v47; // [xsp+E0h] [xbp-60h]

  v47 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a5 )
    return 0;
  result = 0;
  if ( a1 && *a5 <= 0 )
  {
    if ( !__strchr(a1, 64) )
    {
      v13 = __strlen(a1);
      if ( v13 >= 1 )
      {
        v14 = 0;
        v15 = 0;
        v16 = v13;
        v17 = 1;
        do
        {
          v19 = a1[v14];
          if ( v19 == 45 || v19 == 95 )
          {
            v18 = v15 >= v13 || v15 == 0;
            if ( !v18 )
              v13 = v15;
            v17 = 1;
          }
          else
          {
            v18 = v17 == 0;
            v17 = 0;
            if ( v18 )
              ++v15;
            else
              v15 = 1;
          }
          ++v14;
        }
        while ( v16 != v14 );
        if ( v13 == 1 && _uloc_forLanguageTag_58(a1, v44, 157, 0, a5) >= 1 && *a5 < 1 )
          a1 = v44;
      }
    }
    result = __strchr(a1, 64);
    if ( result )
    {
      v11 = result;
      v12 = __strlen(a2);
      if ( v12 > 24 )
      {
LABEL_7:
        *a5 = 5;
        return 0;
      }
      if ( v12 < 1 )
      {
        v20 = 0;
      }
      else
      {
        v20 = v12;
        v21 = v46;
        v22 = v12;
        do
        {
          v23 = *a2++;
          --v22;
          *v21++ = _uprv_asciitolower_58(v23);
        }
        while ( v22 );
      }
      v46[v20] = 0;
      result = 0;
      if ( *a5 <= 0 )
      {
        do
        {
          if ( !v11 )
            return 0;
          do
            v24 = *++v11;
          while ( v24 == 32 );
          v25 = __strchr(v11, 61);
          if ( !v25 )
            return 0;
          v26 = v25 - v11;
          v27 = v25;
          if ( v25 - v11 > 24 )
            goto LABEL_7;
          if ( v26 < 1 )
          {
            LODWORD(v26) = 0;
          }
          else
          {
            for ( i = 0; i != v26; ++i )
              v45[i] = _uprv_asciitolower_58(v11[i]);
          }
          v29 = v26 - 1LL;
          v30 = (v26 << 32) + 0x100000000LL;
          do
          {
            v31 = v11[v29--];
            v30 -= 0x100000000LL;
          }
          while ( v31 == 32 );
          v45[v30 >> 32] = 0;
          v11 = __strchr(v27, 59);
        }
        while ( __strcmp(v46, v45) );
        do
          v32 = *++v27;
        while ( v32 == 32 );
        if ( v11 )
        {
          result = (v11 - v27);
          if ( v11 - v27 < a4 )
          {
            v33 = v11 + 1;
            do
            {
              v34 = *(v33 - 2);
              --v33;
            }
            while ( v34 == 32 );
            v35 = v33 - v27;
            v36 = __strncpy(a3, v27, v33 - v27);
            v37 = a4;
            v38 = v35;
            return _u_terminateChars_58(v36, v37, v38, a5);
          }
          *a5 = 15;
        }
        else
        {
          if ( __strlen(v27) < a4 )
          {
            v39 = __strlen(v27);
            v40 = v39 + 1;
            v41 = (v39 << 32) + 0x100000000LL;
            v42 = v39 - 1LL;
            do
            {
              v43 = v27[v42];
              v41 -= 0x100000000LL;
              --v40;
              --v42;
            }
            while ( v43 == 32 );
            v36 = __strncpy(a3, v27, v41 >> 32);
            v37 = a4;
            v38 = v40;
            return _u_terminateChars_58(v36, v37, v38, a5);
          }
          *a5 = 15;
          return __strlen(v27);
        }
      }
    }
  }
  return result;
}
