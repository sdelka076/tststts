//
// Group: ftc_cmap_node_new
// Total functions: 1
//

//----- (0000000000ADDB40) ----------------------------------------------------
FT_Error __fastcall _ftc_cmap_node_new(FTC_Node *ftcanode, FT_Pointer ftcquery, FTC_Cache cache)
{
  char *v5; // x0
  FT_Error v6; // w8
  __int128 v7; // q0
  int v8; // w10
  FT_Error p_error; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v11; // [xsp+8h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = __ft_mem_alloc(cache->memory, 312, &p_error);
  v6 = p_error;
  if ( !p_error )
  {
    *&v7 = -1;
    *(&v7 + 1) = -1;
    *(v5 + 5) = *ftcquery;
    *(v5 + 12) = *(ftcquery + 2);
    v8 = *(ftcquery + 3);
    *(v5 + 56) = v7;
    *(v5 + 72) = v7;
    *(v5 + 88) = v7;
    *(v5 + 104) = v7;
    *(v5 + 120) = v7;
    *(v5 + 136) = v7;
    *(v5 + 152) = v7;
    *(v5 + 168) = v7;
    *(v5 + 184) = v7;
    *(v5 + 200) = v7;
    *(v5 + 216) = v7;
    *(v5 + 232) = v7;
    *(v5 + 248) = v7;
    *(v5 + 264) = v7;
    *(v5 + 280) = v7;
    *(v5 + 13) = v8 & 0xFFFFFF80;
    *(v5 + 296) = v7;
  }
  *ftcanode = v5;
  return v6;
}
