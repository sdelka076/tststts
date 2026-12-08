//
// Group: ures_findSubResource_58
// Total functions: 1
//

//----- (00000000005EADF8) ----------------------------------------------------
_QWORD *__fastcall _ures_findSubResource_58(__int64 a1, const char *a2, _QWORD *a3, int *a4)
{
  _OWORD *v6; // x22
  __int64 v7; // x21
  unsigned int Resource_58; // w0
  unsigned int v9; // w1
  __int64 inited; // x0
  const char *v12; // [xsp+8h] [xbp-48h] BYREF
  const char *v13[2]; // [xsp+10h] [xbp-40h] BYREF

  v13[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v12 = a2;
  if ( a4 && *a4 <= 0 )
  {
    v6 = (a1 + 40);
    v7 = a1;
    Resource_58 = _res_findResource_58(a1 + 40, *(a1 + 172), &v12, v13);
    if ( Resource_58 == -1 )
    {
      v7 = a3;
LABEL_9:
      *a4 = 2;
    }
    else
    {
      v9 = Resource_58;
      while ( 1 )
      {
        inited = init_resb_result(v6, v9, v13[0], 0xFFFFFFFF, *(v7 + 8), v7, 0, a3, a4);
        v7 = inited;
        if ( !*v12 )
          break;
        v6 = (inited + 40);
        v9 = _res_findResource_58(inited + 40, *(inited + 172), &v12, v13);
        if ( v9 == -1 )
          goto LABEL_9;
      }
    }
    return v7;
  }
  return a3;
}
