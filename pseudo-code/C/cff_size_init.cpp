//
// Group: cff_size_init
// Total functions: 1
//

//----- (0000000000A90FC0) ----------------------------------------------------
FT_Error __fastcall _cff_size_init(FT_Size cffsize)
{
  __int64 (**v2)(void); // x20
  FT_Module Module; // x0
  __int64 v4; // x0
  __int64 (__fastcall **v5)(FT_Memory, PS_PrivateRec_ *, FT_Size_InternalRec_ *); // x20
  char *data; // x23
  FT_Size_InternalRec_ *v7; // x0
  FT_Error v8; // w8
  FT_Size_InternalRec_ *v9; // x21
  __int64 i; // x24
  __int64 v11; // x26
  FT_Error v12; // w0
  FT_Error p_error; // [xsp+4h] [xbp-13Ch] BYREF
  PS_PrivateRec_ priv; // [xsp+8h] [xbp-138h] BYREF
  __int64 v16; // [xsp+E8h] [xbp-58h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  v2 = *(cffsize->face[4].generic.data + 618);
  Module = __FT_Get_Module(cffsize->face->driver->root.library, "pshinter");
  if ( !v2 || !Module || !*v2 || (v4 = (*v2)()) == 0 )
  {
LABEL_12:
    v8 = 0;
    cffsize[1].face = 0xFFFFFFFFLL;
    return v8;
  }
  v5 = v4;
  data = cffsize->face[4].generic.data;
  v7 = __ft_mem_alloc(cffsize->face->memory, 2056, &p_error);
  v8 = p_error;
  if ( !p_error )
  {
    v9 = v7;
    _cff_make_private_dict((data + 1640), &priv);
    v8 = (*v5)(cffsize->face->memory, &priv, v9);
    p_error = v8;
    if ( !v8 )
    {
      for ( i = *(data + 714); i; --i )
      {
        v11 = 8LL * (i - 1);
        _cff_make_private_dict(*&data[v11 + 2864], &priv);
        v12 = (*v5)(cffsize->face->memory, &priv, (v9 + v11 + 8));
        p_error = v12;
        if ( v12 )
          return v12;
      }
      cffsize->internal = v9;
      goto LABEL_12;
    }
  }
  return v8;
}
