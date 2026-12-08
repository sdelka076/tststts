//
// Group: u_strFromUTF32WithSub_58
// Total functions: 1
//

//----- (0000000000541820) ----------------------------------------------------
__int64 __fastcall _u_strFromUTF32WithSub_58(
        __int64 a1,
        int a2,
        unsigned int *a3,
        unsigned int *a4,
        int a5,
        int a6,
        _DWORD *a7,
        int *a8)
{
  __int64 v8; // x19
  unsigned __int64 v9; // x9
  int v10; // w8
  unsigned int *v11; // x11
  _WORD *v12; // x10
  int v13; // w12
  int v14; // w8
  unsigned int v16; // w15
  unsigned int v17; // t1
  unsigned int v18; // w11
  unsigned int v19; // w8
  unsigned int v20; // t1

  if ( *a8 > 0 )
    return 0;
  if ( (a2 & 0x80000000) == 0 && a5 >= -1 && (a4 != 0 || a5 == 0) )
  {
    v8 = a1;
    if ( (a1 != 0 || a2 <= 0) && a6 < 1114112 && (a6 & 0xFFFFF800) != 0xD800 )
    {
      if ( a7 )
        *a7 = 0;
      if ( a1 )
        v9 = a1 + 2LL * a2;
      else
        v9 = 0;
      if ( a5 < 0 )
      {
        v18 = *a4;
        if ( !*a4 )
        {
          v10 = 0;
          v13 = 0;
          v12 = a1;
LABEL_51:
          v19 = v10 + ((v12 - a1) >> 1);
          if ( a3 )
            *a3 = v19;
          if ( a7 )
            *a7 = v13;
          _u_terminateUChars_58(a1, a2, v19, a8);
          return v8;
        }
        v10 = 0;
        v12 = a1;
        while ( v18 >> 11 < 0x1B || (v18 & 0xFFFFE000) == 0xE000 )
        {
          if ( v12 >= v9 )
            ++v10;
          else
            *v12++ = v18;
          v18 = a4[1];
          ++a4;
          if ( !v18 )
            goto LABEL_48;
        }
        v11 = a4;
        do
        {
          v20 = v11[1];
          ++v11;
        }
        while ( v20 );
      }
      else
      {
        v10 = 0;
        if ( a4 )
          v11 = &a4[a5];
        else
          v11 = 0;
        v12 = a1;
      }
      if ( a4 >= v11 )
      {
LABEL_48:
        v13 = 0;
      }
      else
      {
        v13 = 0;
        while ( 2 )
        {
          while ( 1 )
          {
            v17 = *a4++;
            v16 = v17;
            if ( v17 >> 11 >= 0x1B && (v16 & 0xFFFFE000) != 0xE000 )
              break;
LABEL_31:
            if ( v12 >= v9 )
            {
              ++v10;
              if ( a4 >= v11 )
                goto LABEL_51;
            }
            else
            {
              *v12++ = v16;
              if ( a4 >= v11 )
                goto LABEL_51;
            }
          }
          while ( (v16 - 0x10000) >> 20 )
          {
            if ( a6 < 0 )
            {
              v14 = 10;
              goto LABEL_22;
            }
            ++v13;
            v16 = a6;
            if ( a6 >> 11 < 0x1B || (a6 & 0xFFFFE000) == 57344 )
            {
              LOWORD(v16) = a6;
              goto LABEL_31;
            }
          }
          if ( v12 && (v12 + 2) <= v9 )
          {
            *v12 = (v16 >> 10) - 10304;
            v12[1] = v16 & 0x3FF | 0xDC00;
            v12 += 2;
            if ( a4 < v11 )
              continue;
          }
          else
          {
            v10 += 2;
            if ( a4 < v11 )
              continue;
          }
          break;
        }
      }
      goto LABEL_51;
    }
  }
  v14 = 1;
LABEL_22:
  v8 = 0;
  *a8 = v14;
  return v8;
}
