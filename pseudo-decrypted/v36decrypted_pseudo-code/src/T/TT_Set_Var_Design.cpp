//
// Group: TT_Set_Var_Design
// Total functions: 1
//

//----- (0000000000AB79DC) ----------------------------------------------------
FT_Error __fastcall _TT_Set_Var_Design(TT_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  GX_Blend blend; // x26
  FT_MemoryRec_ *memory; // x19
  FT_MM_Var *mmvar; // x25
  FT_Long num_axis; // x3
  FT_UInt v10; // w27
  FT_Fixed *v11; // x21
  unsigned __int64 v12; // x23
  FT_Fixed *p_def; // x28
  FT_Long v14; // x0
  FT_Fixed v15; // x8
  FT_Fixed v16; // x9
  FT_Fixed v17; // x11
  FT_Fixed v18; // x10
  unsigned int v19; // w8
  unsigned __int16 *p_pairCount; // x22
  FT_UInt v21; // w1
  unsigned __int64 i; // x23
  unsigned __int64 v23; // x8
  FT_Fixed v24; // x9
  __int64 v25; // x10
  __int64 v26; // x26
  unsigned __int64 v27; // x11
  FT_Fixed v28; // x12
  FT_Error p_error; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v31; // [xsp+8h] [xbp-58h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  blend = face->blend;
  memory = face->root.memory;
  if ( !blend )
  {
    v11 = 0;
    p_error = _TT_Get_MM_Var(face, 0);
    if ( p_error )
      goto Exit;
    blend = face->blend;
  }
  mmvar = blend->mmvar;
  num_axis = mmvar->num_axis;
  if ( num_axis >= num_coords )
    v10 = num_coords;
  else
    v10 = mmvar->num_axis;
  v11 = __ft_mem_realloc(memory, 8, 0, num_axis, 0, &p_error);
  if ( !p_error )
  {
    if ( v10 )
    {
      v12 = 0;
      p_def = &mmvar->axis->def;
      do
      {
        v15 = coords[v12];
        v16 = p_def[1];
        v17 = v16;
        if ( v15 <= v16 )
        {
          if ( v15 >= *(p_def - 1) )
            v17 = coords[v12];
          else
            v17 = *(p_def - 1);
        }
        v18 = *p_def;
        if ( v17 < *p_def )
        {
          v14 = -__FT_DivFix(v15 - v18, *(p_def - 1) - v18);
        }
        else if ( v17 <= *p_def )
        {
          v14 = 0;
        }
        else
        {
          v14 = __FT_DivFix(v15 - v18, v16 - v18);
        }
        v11[v12++] = v14;
        p_def += 6;
      }
      while ( v12 < v10 );
    }
    else
    {
      LODWORD(v12) = 0;
    }
    v19 = mmvar->num_axis;
    if ( v12 < mmvar->num_axis )
    {
      if ( v19 <= v12 + 1 )
        v19 = v12 + 1;
      __memset(&v11[v12], 0, 8LL * (v19 + ~v12) + 8);
    }
    if ( !blend->avar_checked )
      _ft_var_load_avar(face);
    p_pairCount = &blend->avar_segment->pairCount;
    v21 = mmvar->num_axis;
    if ( p_pairCount && v21 )
    {
      for ( i = 0; i < v21; ++i )
      {
        v23 = *p_pairCount;
        if ( v23 >= 2 )
        {
          v24 = v11[i];
          v25 = *(p_pairCount + 1);
          v26 = 0;
          v27 = 1;
          while ( 1 )
          {
            v28 = *(v25 + v26 + 16);
            if ( v24 < v28 )
              break;
            ++v27;
            v26 += 16;
            if ( v27 >= v23 )
              goto LABEL_31;
          }
          v11[i] = *(*(p_pairCount + 1) + v26 + 8)
                 + __FT_MulDiv(v24 - *(v25 + v26), *(v25 + v26 + 24) - *(v25 + v26 + 8), v28 - *(v25 + v26));
          v21 = mmvar->num_axis;
        }
LABEL_31:
        p_pairCount += 8;
      }
    }
    p_error = _TT_Set_MM_Blend(face, v21, v11);
  }
Exit:
  __ft_mem_free(memory, v11);
  return p_error;
}
