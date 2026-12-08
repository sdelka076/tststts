//
// Group: ures_findResource_58
// Total functions: 1
//

//----- (0000000000761554) ----------------------------------------------------
_QWORD *__fastcall _ures_findResource_58(const char *a1, _QWORD *a2, int *a3)
{
  size_t v6; // x23
  char *v7; // x0
  char *v8; // x20
  const char *v9; // x22
  char *v10; // x0
  char *v11; // x23
  char *v12; // x0
  char *v13; // x24
  char *v14; // x0
  char *v15; // x22
  _OWORD *v16; // x24
  unsigned int Resource_58; // w0
  unsigned int v18; // w1
  _QWORD *v19; // x23
  __int64 inited; // x0
  const char *v22; // [xsp+8h] [xbp-58h] BYREF
  const char *v23[2]; // [xsp+10h] [xbp-50h] BYREF

  v23[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a3 || *a3 > 0 )
    return a2;
  v6 = ((__strlen(a1) << 32) + 0x100000000LL) >> 32;
  v7 = _uprv_malloc_58(v6);
  if ( !v7 )
  {
    *a3 = 7;
    return a2;
  }
  v8 = v7;
  __memcpy(v7, a1, v6);
  if ( *v8 != 47 )
  {
    v9 = 0;
LABEL_10:
    v11 = v8;
    goto LABEL_11;
  }
  v9 = v8 + 1;
  v10 = __strchr(v8 + 1, 47);
  if ( !v10 )
  {
    *a3 = 1;
    goto LABEL_10;
  }
  *v10 = 0;
  v11 = v10 + 1;
LABEL_11:
  v12 = __strchr(v11, 47);
  v13 = v12;
  if ( v12 )
    *v12 = 0;
  v14 = ures_openWithType(0, v9, v11, 0, a3);
  if ( *a3 <= 0 )
  {
    v15 = v14;
    if ( v13 )
    {
      v22 = v13 + 1;
      v16 = v14 + 40;
      Resource_58 = _res_findResource_58((v14 + 40), *(v14 + 43), &v22, v23);
      if ( Resource_58 == -1 )
      {
        v19 = a2;
LABEL_22:
        *a3 = 2;
      }
      else
      {
        v18 = Resource_58;
        v19 = v15;
        while ( 1 )
        {
          inited = init_resb_result(v16, v18, v23[0], 0xFFFFFFFF, v19[1], v19, 0, a2, a3);
          v19 = inited;
          if ( !*v22 )
            break;
          v16 = (inited + 40);
          v18 = _res_findResource_58(inited + 40, *(inited + 172), &v22, v23);
          if ( v18 == -1 )
            goto LABEL_22;
        }
      }
    }
    else
    {
      v19 = _ures_copyResb_58(a2, v14, a3);
    }
    _ures_close_58(v15);
    a2 = v19;
  }
  _uprv_free_58(v8);
  return a2;
}
