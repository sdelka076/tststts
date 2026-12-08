//
// Group: T1_Done_Blend
// Total functions: 1
//

//----- (0000000000AC0668) ----------------------------------------------------
void __fastcall _T1_Done_Blend(T1_Face face)
{
  PS_Blend blend; // x22
  FT_MemoryRec_ *memory; // x20
  __int64 num_axis; // x21
  __int64 num_designs; // x23
  PS_FontInfo v6; // x1
  FT_BBox *v7; // x1
  PS_FontInfo *font_infos; // x8
  const void **axis_names; // x23
  __int64 v10; // x24
  const void **p_design_points; // x22

  blend = face->blend;
  if ( blend )
  {
    memory = face->root.memory;
    num_designs = blend->num_designs;
    num_axis = blend->num_axis;
    __ft_mem_free(memory, blend->design_pos[0]);
    blend->design_pos[0] = 0;
    if ( num_designs >= 2 )
      __memset(&blend->design_pos[1], 0, 8LL * (num_designs - 2) + 8);
    __ft_mem_free(memory, blend->privates[1]);
    v6 = blend->font_infos[1];
    blend->privates[1] = 0;
    __ft_mem_free(memory, v6);
    v7 = blend->bboxes[1];
    blend->font_infos[1] = 0;
    __ft_mem_free(memory, v7);
    blend->bboxes[1] = 0;
    if ( num_designs )
    {
      font_infos = blend->font_infos;
      do
      {
        font_infos[17] = 0;
        *font_infos = 0;
        font_infos[35] = 0;
        --num_designs;
        ++font_infos;
      }
      while ( num_designs );
    }
    __ft_mem_free(memory, blend->weight_vector);
    blend->weight_vector = 0;
    blend->default_weight_vector = 0;
    if ( num_axis )
    {
      axis_names = blend->axis_names;
      v10 = num_axis;
      do
      {
        __ft_mem_free(memory, *axis_names);
        --v10;
        *axis_names++ = 0;
      }
      while ( v10 );
      p_design_points = &blend->design_map[0].design_points;
      do
      {
        __ft_mem_free(memory, *p_design_points);
        *p_design_points = 0;
        *(p_design_points - 8) = 0;
        --num_axis;
        p_design_points += 3;
      }
      while ( num_axis );
    }
    __ft_mem_free(memory, face->blend);
    face->blend = 0;
  }
}
// AC0744: conditional instruction was optimized away because w21.4!=0
