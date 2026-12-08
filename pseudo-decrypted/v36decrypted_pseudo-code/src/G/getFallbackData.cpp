//
// Group: getFallbackData
// Total functions: 1
//

//----- (00000000006A6A3C) ----------------------------------------------------
__int64 __fastcall getFallbackData(__int64 a1, const char **a2, _QWORD *a3, int *a4, int *a5)
{
  __int64 v5; // x24
  int v11; // w25
  int TableItemByKey_58; // w0
  int v13; // w8
  __int64 v14; // x8
  const char *v15; // x21
  const char *Default_58; // x0
  int v17; // w8
  int v19; // [xsp+Ch] [xbp-34h] BYREF

  v5 = *(a1 + 8);
  v19 = -1;
  *a4 = -1;
  if ( !v5 )
    goto LABEL_18;
  if ( *(v5 + 112) )
  {
    v11 = 0;
    TableItemByKey_58 = -1;
  }
  else
  {
    TableItemByKey_58 = _res_getTableItemByKey_58(v5 + 40, *(v5 + 72), &v19, a2);
    v11 = 1;
    *a4 = TableItemByKey_58;
  }
  if ( *(a1 + 176) != 1 )
  {
LABEL_13:
    if ( TableItemByKey_58 != -1 )
    {
LABEL_14:
      if ( v11 >= 2 )
      {
        v15 = *v5;
        Default_58 = _uloc_getDefault_58();
        if ( !__strcmp(v15, Default_58) || !__strcmp(*v5, "root") )
          v17 = -127;
        else
          v17 = -128;
        *a5 = v17;
      }
      goto LABEL_21;
    }
LABEL_18:
    *a5 = 2;
    return 0;
  }
  if ( TableItemByKey_58 == -1 )
  {
    while ( 1 )
    {
      v14 = *(v5 + 16);
      if ( !v14 )
        goto LABEL_13;
      v5 = *(v5 + 16);
      if ( *(v14 + 112) )
      {
        v13 = -1;
      }
      else
      {
        ++v11;
        TableItemByKey_58 = _res_getTableItemByKey_58(v14 + 40, *(v14 + 72), &v19, a2);
        v13 = TableItemByKey_58;
        *a4 = TableItemByKey_58;
      }
      if ( v13 != -1 )
        goto LABEL_14;
    }
  }
LABEL_21:
  *a3 = v5;
  return v5 + 40;
}
// 495BBC: using guessed type __int64 _uloc_getDefault_58(void);
