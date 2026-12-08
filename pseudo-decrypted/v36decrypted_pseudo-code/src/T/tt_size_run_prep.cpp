//
// Group: tt_size_run_prep
// Total functions: 1
//

//----- (0000000000ABAE54) ----------------------------------------------------
FT_Error __fastcall _tt_size_run_prep(TT_Size size, FT_Bool pedantic)
{
  FT_Face face; // x21
  TT_ExecContext context; // x20
  FT_Error result; // w0
  FT_Byte *v7; // x8
  FT_String *style_name; // x9
  __int128 v9; // q1
  __int128 v10; // q1
  __int128 v11; // q2
  __int128 v12; // q3

  face = size->root.face;
  context = size->context;
  result = _TT_Load_Context(context, size->root.face, size);
  if ( !result )
  {
    context->callTop = 0;
    context->top = 0;
    context->instruction_trap = 0;
    context->pedantic_hinting = pedantic;
    v7 = *&face[4].num_fixed_sizes;
    style_name = face[4].style_name;
    context->codeRangeTable[2].size = 0;
    context->codeRangeTable[2].base = 0;
    context->codeRangeTable[1].base = v7;
    context->codeRangeTable[1].size = style_name;
    if ( face[4].style_name )
    {
      context->code = v7;
      context->codeSize = style_name;
      context->IP = 0;
      context->curRange = 2;
      result = (face[4].charmaps)(context);
    }
    else
    {
      result = 0;
    }
    size->cvt_ready = result;
    *&context->GS.gep0 = 65537;
    context->GS.freeVector.y = 0;
    *&context->GS.rp0 = xmmword_BC3C50;
    context->GS.gep2 = 1;
    context->GS.loop = 1;
    v9 = *&context->GS.freeVector.y;
    *&size->GS.rp0 = *&context->GS.rp0;
    *&size->GS.freeVector.y = v9;
    v10 = *&context->GS.control_value_cutin;
    v11 = *&context->GS.single_width_value;
    v12 = *&context->GS.scan_type;
    *&size->GS.minimum_distance = *&context->GS.minimum_distance;
    *&size->GS.control_value_cutin = v10;
    *&size->GS.single_width_value = v11;
    *&size->GS.scan_type = v12;
    size->num_function_defs = context->numFDefs;
    size->num_instruction_defs = context->numIDefs;
    *&size->max_func = *&context->maxFunc;
    size->codeRangeTable[0] = context->codeRangeTable[0];
    size->codeRangeTable[1] = context->codeRangeTable[1];
    size->codeRangeTable[2] = context->codeRangeTable[2];
  }
  return result;
}
// BC3C50: using guessed type __int128 xmmword_BC3C50;
