//
// Group: T1_Get_MM_Var
// Total functions: 1
//

//----- (0000000000AC0124) ----------------------------------------------------
FT_Error __fastcall _T1_Get_MM_Var(T1_Face face, FT_MM_Var **master)
{
  PS_Blend blend; // x26
  FT_UInt num_designs; // w19
  __int64 num_axis; // x28
  FT_MemoryRec_ *memory; // x0
  FT_String **axis_names; // x8
  FT_Long **p_design_points; // x9
  FT_Long *v9; // x10
  __int64 v10; // x11
  FT_Long v11; // t1
  FT_Long *v12; // x12
  __int64 v13; // x13
  __int64 v14; // x23
  FT_Error v15; // w8
  FT_MM_Var *v16; // x0
  FT_MM_Var *v17; // x20
  __int64 v18; // x27
  FT_UInt *p_num_namedstyles; // x19
  __int64 *v20; // x25
  __int64 v21; // x8
  const char *v22; // x24
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x9
  __int64 v26; // x8
  FT_UInt v27; // w2
  __int64 i; // x22
  FT_Long v29; // x8
  FT_Long v30; // x8
  __int64 v31; // x9
  FT_Fixed *blend_points; // x9
  FT_Fixed v33; // x8
  unsigned __int64 num_points; // x10
  __int64 v35; // x12
  __int64 v36; // x11
  FT_Fixed v37; // x13
  FT_Long *design_points; // x10
  __int64 v39; // x12
  __int64 v40; // x19
  FT_Long v41; // x25
  FT_MM_Var **v43; // [xsp+8h] [xbp-108h]
  FT_Error p_error; // [xsp+24h] [xbp-ECh] BYREF
  FT_Fixed axiscoords[4]; // [xsp+28h] [xbp-E8h] BYREF
  int v46; // [xsp+48h] [xbp-C8h]
  FT_UInt v47; // [xsp+4Ch] [xbp-C4h]
  __int64 v48; // [xsp+58h] [xbp-B8h] BYREF
  _QWORD v49[12]; // [xsp+60h] [xbp-B0h] BYREF

  v49[10] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  blend = face->blend;
  if ( blend )
  {
    num_designs = blend->num_designs;
    num_axis = blend->num_axis;
    memory = face->root.memory;
    v46 = num_axis;
    v47 = num_designs;
    if ( num_axis )
    {
      axis_names = blend->axis_names;
      p_design_points = &blend->design_map[0].design_points;
      v9 = &v48;
      v10 = num_axis;
      do
      {
        v11 = *axis_names++;
        --v10;
        *(v9 - 1) = v11;
        v12 = *p_design_points;
        *v9 = **p_design_points;
        v13 = *(p_design_points - 8);
        p_design_points += 3;
        v9[1] = v12[v13 - 1];
        v9 += 3;
      }
      while ( v10 );
      v14 = num_axis;
    }
    else
    {
      v14 = 0;
    }
    p_error = 0;
    v16 = __ft_mem_alloc(memory, 48 * v14 + 32, &p_error);
    v15 = p_error;
    if ( !p_error )
    {
      v17 = v16;
      v43 = master;
      v16->num_axis = num_axis;
      v16->num_designs = num_designs;
      v16->num_namedstyles = 0;
      v16->axis = &v16[1];
      v16->namedstyle = 0;
      if ( num_axis )
      {
        v18 = v14;
        p_num_namedstyles = &v16[2].num_namedstyles;
        v20 = v49;
        do
        {
          v22 = *(v20 - 2);
          v23 = *(v20 - 1) << 16;
          *(p_num_namedstyles - 5) = v22;
          *(p_num_namedstyles - 4) = v23;
          v24 = *v20;
          *p_num_namedstyles = -1;
          *(p_num_namedstyles - 1) = 0xFFFFFFFFLL;
          v25 = v24 << 16;
          v26 = v25 + v23;
          if ( v26 < 0 )
            v26 |= 1uLL;
          *(p_num_namedstyles - 3) = v26 >> 1;
          *(p_num_namedstyles - 2) = v25;
          if ( !v22 )
            goto LABEL_13;
          if ( !__strcmp(v22, "Weight") )
          {
            v21 = 2003265652;
          }
          else if ( !__strcmp(v22, "Width") )
          {
            v21 = 2003072104;
          }
          else
          {
            if ( __strcmp(v22, "OpticalSize") )
              goto LABEL_13;
            v21 = 1869640570;
          }
          *(p_num_namedstyles - 1) = v21;
LABEL_13:
          --v18;
          p_num_namedstyles += 12;
          v20 += 3;
        }
        while ( v18 );
      }
      v27 = blend->num_axis;
      if ( blend->num_designs == 1 << v27 )
      {
        _mm_weights_unmap(blend->default_weight_vector, axiscoords, v27);
        if ( num_axis )
        {
          for ( i = 0; i != v14; ++i )
          {
            blend_points = blend->design_map[i].blend_points;
            v33 = axiscoords[i];
            if ( *blend_points >= v33 )
            {
              v29 = *blend->design_map[i].design_points;
            }
            else
            {
              num_points = blend->design_map[i].num_points;
              if ( num_points >= 2 )
              {
                v35 = 0;
                v36 = 1;
                while ( 1 )
                {
                  v37 = blend_points[v36];
                  if ( v37 >= v33 )
                    break;
                  ++v36;
                  v35 += 0x100000000LL;
                  if ( num_points == v36 )
                    goto LABEL_33;
                }
                design_points = blend->design_map[i].design_points;
                v39 = v35 >> 29;
                v40 = *(design_points + v39);
                v41 = design_points[v36] - v40;
                v30 = __FT_DivFix(v33 - *(blend_points + v39), v37 - *(blend_points + v39)) * v41 + (v40 << 16);
                goto LABEL_27;
              }
LABEL_33:
              v29 = blend->design_map[i].design_points[num_points - 1];
            }
            v30 = v29 << 16;
LABEL_27:
            v31 = &v17->axis[i];
            *(v31 + 16) = v30;
          }
        }
      }
      *v43 = v17;
      return p_error;
    }
  }
  else
  {
    v15 = 6;
    p_error = 6;
  }
  return v15;
}
