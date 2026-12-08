//
// Group: af_cjk_metrics_check_digits
// Total functions: 1
//

//----- (0000000000AE53E4) ----------------------------------------------------
void __fastcall _af_cjk_metrics_check_digits(AF_CJKMetrics metrics, FT_Face face)
{
  char *cluster; // x22
  __int64 *v5; // x21
  char v6; // w25
  __int64 v7; // x26
  __int64 v8; // x23
  FT_Bool v9; // w22
  unsigned int count; // [xsp+4h] [xbp-6Ch] BYREF
  FT_Error p_error[2]; // [xsp+8h] [xbp-68h] BYREF
  char v12[24]; // [xsp+10h] [xbp-60h] BYREF
  __int64 v13; // [xsp+28h] [xbp-48h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  strcpy(v12, "0 1 2 3 4 5 6 7 8 9");
  cluster = v12;
  v5 = __ft_mem_alloc(face->memory, 8, p_error);
  v6 = 0;
  v7 = 0;
  do
  {
    cluster = __af_shaper_get_cluster(cluster, &metrics->root, v5, &count);
    if ( count <= 1 )
    {
      v8 = *v5;
      __FT_Get_Advance(metrics->root.globals->face, *v5, 2051, p_error);
      if ( v8 )
      {
        if ( v6 )
        {
          if ( *p_error != v7 )
          {
            v9 = 0;
            goto LABEL_10;
          }
        }
        else
        {
          v6 = 1;
          v7 = *p_error;
        }
      }
    }
  }
  while ( *cluster );
  v9 = 1;
LABEL_10:
  __ft_mem_free(face->memory, v5);
  metrics->root.digits_have_same_width = v9;
}
