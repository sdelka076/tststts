//
// Group: TT_Load_Context
// Total functions: 1
//

//----- (0000000000ABABD8) ----------------------------------------------------
FT_Error __fastcall _TT_Load_Context(TT_ExecContext exec, TT_Face face, TT_Size size)
{
  __int128 v5; // q1
  __int128 v6; // q2
  __int128 v7; // q3
  __int128 v8; // q0
  __int128 v9; // q1
  __int128 v10; // q2
  __int128 v11; // q1
  __int128 v12; // q2
  __int128 v13; // q3
  __int128 v14; // q1
  __int128 v15; // q2
  __int128 v16; // q3
  __int128 v17; // q4
  __int128 v18; // q1
  __int128 v19; // q2
  __int128 v20; // q3
  __int128 v21; // q0
  __int128 v22; // q1
  __int128 v23; // q2
  __int128 v24; // q3
  unsigned __int64 stackSize; // x21
  FT_MemoryRec_ *memory; // x0
  unsigned __int64 v27; // x23
  FT_Error result; // w0
  unsigned __int64 glyphSize; // x21
  unsigned __int64 maxSizeOfInstructions; // x20
  __int128 v31; // q0
  __int128 v32; // q1
  __int128 v33; // q2
  __int128 v34; // q3
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v36; // [xsp+8h] [xbp-38h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  exec->face = face;
  exec->size = size;
  if ( size )
  {
    *&exec->numFDefs = *&size->num_function_defs;
    *&exec->numIDefs = *&size->num_instruction_defs;
    exec->FDefs = size->function_defs;
    exec->IDefs = size->instruction_defs;
    exec->pointSize = size->point_size;
    *&exec->tt_metrics.x_ratio = *&size->ttmetrics.x_ratio;
    v5 = *&size->ttmetrics.compensations[3];
    v6 = *&size->ttmetrics.ppem;
    v7 = *&size->ttmetrics.scale;
    *&exec->tt_metrics.compensations[1] = *&size->ttmetrics.compensations[1];
    *&exec->tt_metrics.compensations[3] = v5;
    *&exec->tt_metrics.ppem = v6;
    *&exec->tt_metrics.scale = v7;
    v8 = *&size->metrics.descender;
    v9 = *&size->metrics.x_ppem;
    v10 = *&size->metrics.y_scale;
    exec->metrics.max_advance = size->metrics.max_advance;
    *&exec->metrics.x_ppem = v9;
    *&exec->metrics.y_scale = v10;
    *&exec->metrics.descender = v8;
    *&exec->maxFunc = *&size->max_func;
    exec->codeRangeTable[0] = size->codeRangeTable[0];
    exec->codeRangeTable[1] = size->codeRangeTable[1];
    exec->codeRangeTable[2] = size->codeRangeTable[2];
    v11 = *&size->GS.scan_type;
    v12 = *&size->GS.minimum_distance;
    v13 = *&size->GS.control_value_cutin;
    *&exec->GS.single_width_value = *&size->GS.single_width_value;
    *&exec->GS.scan_type = v11;
    *&exec->GS.minimum_distance = v12;
    *&exec->GS.control_value_cutin = v13;
    v14 = *&size->GS.freeVector.y;
    *&exec->GS.rp0 = *&size->GS.rp0;
    *&exec->GS.freeVector.y = v14;
    *&exec->cvtSize = *&size->cvt_size;
    exec->storeSize = size->storage_size;
    exec->storage = size->storage;
    v15 = *&size->twilight.contours;
    v16 = *&size->twilight.memory;
    v17 = *&size->twilight.org;
    *&exec->twilight.orus = *&size->twilight.orus;
    *&exec->twilight.contours = v15;
    *&exec->twilight.memory = v16;
    *&exec->twilight.org = v17;
    *&exec->zp0.memory = 0u;
    *&exec->zp0.org = 0u;
    *&exec->zp0.orus = 0u;
    *&exec->zp0.contours = 0u;
    v18 = *&exec->zp0.org;
    v19 = *&exec->zp0.orus;
    v20 = *&exec->zp0.contours;
    *&exec->zp1.memory = *&exec->zp0.memory;
    v21 = *&exec->zp0.org;
    *&exec->zp1.org = v18;
    v22 = *&exec->zp0.contours;
    *&exec->zp1.orus = v19;
    v23 = *&exec->zp0.orus;
    *&exec->zp1.contours = v20;
    v24 = *&exec->zp0.memory;
    *&exec->zp2.contours = v22;
    *&exec->zp2.orus = v23;
    *&exec->zp2.org = v21;
    *&exec->zp2.memory = v24;
  }
  stackSize = exec->stackSize;
  memory = exec->memory;
  v27 = face->max_profile.maxStackElements + 32LL;
  if ( stackSize < v27 )
  {
    exec->stack = __ft_mem_realloc(memory, 1, 8 * stackSize, 8 * v27, exec->stack, &p_error);
    result = p_error;
    if ( p_error )
    {
      exec->stackSize = stackSize;
      return result;
    }
    memory = exec->memory;
    stackSize = v27;
  }
  exec->stackSize = stackSize;
  glyphSize = exec->glyphSize;
  maxSizeOfInstructions = face->max_profile.maxSizeOfInstructions;
  if ( glyphSize >= maxSizeOfInstructions )
  {
    LODWORD(maxSizeOfInstructions) = exec->glyphSize;
  }
  else
  {
    exec->glyphIns = __ft_mem_realloc(memory, 1, exec->glyphSize, maxSizeOfInstructions, exec->glyphIns, &p_error);
    result = p_error;
    if ( p_error )
    {
      exec->glyphSize = glyphSize;
      return result;
    }
  }
  exec->glyphSize = maxSizeOfInstructions;
  v31 = *&exec->pts.org;
  v32 = *&exec->pts.orus;
  *&exec->pts.n_points = 0;
  *&exec->zp1.org = v31;
  *&exec->zp1.orus = v32;
  v33 = *&exec->pts.contours;
  *&exec->zp1.contours = v33;
  v34 = *&exec->pts.memory;
  *&exec->zp2.org = v31;
  *&exec->zp2.orus = v32;
  *&exec->zp2.contours = v33;
  *&exec->zp0.org = v31;
  *&exec->zp0.orus = v32;
  *&exec->zp0.contours = v33;
  *&exec->zp1.memory = v34;
  *&exec->zp2.memory = v34;
  *&exec->zp0.memory = v34;
  exec->instruction_trap = 0;
  return 0;
}
