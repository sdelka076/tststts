//
// Group: uw_frame_state_for
// Total functions: 1
//

//----- (0000000000B953BC) ----------------------------------------------------
_Unwind_Reason_Code_0 __fastcall _uw_frame_state_for(_Unwind_Context *context, _Unwind_FrameState *fs)
{
  char *ra; // x1
  _Unwind_Reason_Code_0 result; // w0
  const fde *FDE; // x0
  const unsigned __int8 *v7; // x21
  _DWORD *v8; // x1
  char *cfa; // x20
  __int64 v10; // x0
  _Unwind_FrameState *v11; // x2
  _DWORD *i; // x0
  frame_state_reg_info::$77318D7154D8E1D7923BA83A76512674 *v13; // x2
  unsigned int *v14; // x22
  _BYTE *v15; // x23
  size_t v16; // x0
  void *v17; // t1
  const unsigned __int8 *v18; // x0
  const unsigned __int8 *v19; // x0
  const unsigned __int8 *v20; // x1
  const unsigned __int8 *v21; // x0
  _uleb128_t v22; // x1
  const unsigned __int8 *v23; // x24
  _uleb128_t v24; // x24
  _BYTE *j; // x23
  int v26; // w1
  unsigned __int8 v27; // w26
  _Unwind_Ptr v28; // x0
  int fde_encoding; // w0
  int v30; // w2
  const unsigned __int8 *v31; // x22
  const unsigned __int8 *v32; // x2
  int lsda_encoding; // w23
  _Unwind_Ptr v34; // x0
  const unsigned __int8 *v35; // x0
  unsigned __int8 *p; // [xsp+68h] [xbp+68h]
  unsigned __int8 *pa; // [xsp+68h] [xbp+68h]
  _uleb128_t val; // [xsp+78h] [xbp+78h] BYREF
  _sleb128_t v39; // [xsp+80h] [xbp+80h] BYREF
  _Unwind_Ptr lsda; // [xsp+88h] [xbp+88h] BYREF

  __memset(fs, 0, sizeof(_Unwind_FrameState));
  ra = context->ra;
  context->args_size = 0;
  context->lsda = 0;
  if ( !ra )
    return _URC_END_OF_STACK;
  FDE = __Unwind_Find_FDE(&ra[(context->flags >> 63) - 1], &context->bases);
  v7 = FDE;
  if ( !FDE )
  {
    v8 = context->ra;
    if ( *v8 == -763358872 && v8[1] == -738197503 )
    {
      cfa = context->cfa;
      fs->regs.cfa_reg = 31;
      fs->regs.cfa_how = CFA_REG_OFFSET;
      fs->regs.cfa_offset = 304;
      v10 = 8;
      v11 = fs;
      do
      {
        v11->regs.reg[0].how = REG_SAVED_OFFSET;
        v11->regs.reg[0].loc.reg = v10;
        v11 = (v11 + 16);
        v10 += 8;
      }
      while ( v10 != 256 );
      for ( i = cfa + 592; *i; i = (i + i[1]) )
      {
        if ( *i == 1179680769 )
        {
          v13 = &fs->regs.reg[64];
          do
          {
            v13->how = REG_SAVED_OFFSET;
            v13->loc.reg = v13 + -1312LL - cfa - fs + i;
            ++v13;
          }
          while ( v13 != &fs->regs.reg[96] );
        }
      }
      fs->signal_frame = 1;
      fs->regs.reg[31].loc.reg = 256;
      fs->regs.reg[31].how = REG_SAVED_OFFSET;
      fs->regs.reg[96].how = REG_SAVED_VAL_OFFSET;
      fs->regs.reg[96].loc.reg = *(cfa + 71) - (cfa + 304);
      fs->retaddr_column = 96;
      return _URC_NO_REASON;
    }
    return _URC_END_OF_STACK;
  }
  v14 = (&FDE->CIE_delta - FDE->CIE_delta);
  fs->pc = context->bases.func;
  v15 = v14 + 9;
  v16 = v14 + __strlen(v14 + 9) + 10;
  if ( *(v14 + 9) == 101 && *(v14 + 10) == 104 )
  {
    v17 = *v16;
    v16 += 8LL;
    v15 = v14 + 11;
    fs->eh_ptr = v17;
  }
  if ( *(v14 + 8) > 3u )
  {
    if ( *v16 != 8 || *(v16 + 1) )
      return _URC_FATAL_PHASE1_ERROR;
    v16 += 2LL;
  }
  v18 = _read_uleb128(v16, &val);
  fs->code_align = val;
  v19 = _read_sleb128(v18, &v39);
  v20 = v19;
  fs->data_align = v39;
  if ( *(v14 + 8) == 1 )
  {
    v21 = v19 + 1;
    v22 = *v20;
  }
  else
  {
    v21 = _read_uleb128(v19, &val);
    v22 = val;
  }
  fs->retaddr_column = v22;
  fs->lsda_encoding = -1;
  v23 = 0;
  if ( *v15 == 122 )
  {
    ++v15;
    v21 = _read_uleb128(v21, &val);
    v24 = val;
    fs->saw_z = 1;
    v23 = &v21[v24];
  }
  for ( j = v15 + 1; ; ++j )
  {
    v26 = *(j - 1);
    if ( !*(j - 1) )
      break;
    switch ( v26 )
    {
      case 'L':
        fs->lsda_encoding = *v21;
LABEL_33:
        ++v21;
        continue;
      case 'R':
        fs->fde_encoding = *v21;
        goto LABEL_33;
      case 'P':
        v27 = *v21;
        p = (v21 + 1);
        v28 = _base_of_encoded_value(*v21, context);
        v21 = _read_encoded_value_with_base(v27, v28, p, &lsda);
        fs->personality = lsda;
        break;
      case 'S':
        fs->signal_frame = 1;
        break;
      default:
        v21 = v23;
        goto LABEL_43;
    }
  }
  if ( v23 )
    v21 = v23;
LABEL_43:
  if ( !v21 )
    return _URC_FATAL_PHASE1_ERROR;
  _execute_cfa_program(v21, v14 + *v14 + 4, context, fs);
  fde_encoding = fs->fde_encoding;
  if ( fde_encoding == 255 )
  {
    v30 = 0;
  }
  else
  {
    switch ( fde_encoding & 7 )
    {
      case 0:
      case 4:
        v30 = 8;
        break;
      case 2:
        v30 = 2;
        break;
      case 3:
        v30 = 4;
        break;
      default:
        __abort();
        return result;
    }
  }
  v31 = 0;
  v32 = &v7[2 * v30 + 8];
  if ( fs->saw_z )
  {
    v32 = _read_uleb128(v32, &lsda);
    v31 = &v32[lsda];
  }
  lsda_encoding = fs->lsda_encoding;
  if ( lsda_encoding != 255 )
  {
    pa = v32;
    v34 = _base_of_encoded_value(lsda_encoding, context);
    v32 = _read_encoded_value_with_base(lsda_encoding, v34, pa, &lsda);
    context->lsda = lsda;
  }
  if ( v31 )
    v35 = v31;
  else
    v35 = v32;
  _execute_cfa_program(v35, &v7[*v7 + 4], context, fs);
  return _URC_NO_REASON;
}
