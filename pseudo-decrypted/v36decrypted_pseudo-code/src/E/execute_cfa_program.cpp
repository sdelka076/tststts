//
// Group: execute_cfa_program
// Total functions: 1
//

//----- (0000000000B94EC4) ----------------------------------------------------
void __fastcall _execute_cfa_program(
        const unsigned __int8 *insn_ptr,
        const unsigned __int8 *insn_end,
        _Unwind_Context *context,
        _Unwind_FrameState *fs)
{
  __int64 *v7; // x24
  char *pc; // x2
  unsigned __int8 v9; // w1
  const unsigned __int8 *sleb128; // x20
  int v11; // w3
  const unsigned __int8 *v12; // x0
  _Unwind_Ptr v13; // x0
  _Unwind_Sword data_align; // x1
  _uleb128_t v15; // x0
  const unsigned __int8 *v16; // x0
  _uleb128_t v17; // x0
  _uleb128_t v18; // x1
  __int64 *v19; // x3
  __int64 *v20; // x3
  const unsigned __int8 *v21; // x0
  _uleb128_t v22; // x0
  const unsigned __int8 *v23; // x0
  _uleb128_t v24; // x1
  int v25; // w3
  frame_state_reg_info::$77318D7154D8E1D7923BA83A76512674 *v26; // x2
  const unsigned __int8 *v27; // x0
  const unsigned __int8 *v28; // x0
  const unsigned __int8 *v29; // x0
  const unsigned __int8 *v30; // x0
  _Unwind_Sword v31; // x1
  _uleb128_t v32; // x0
  const unsigned __int8 *v33; // x0
  const unsigned __int8 *v34; // x0
  __int64 v35; // x0
  frame_state_reg_info::$77318D7154D8E1D7923BA83A76512674 *v36; // x2
  _Unwind_Word v37; // x1
  const unsigned __int8 *v38; // x0
  __int64 v39; // [xsp-660h] [xbp-660h] BYREF
  unsigned __int8 encoding[8]; // [xsp+68h] [xbp+68h]
  _uleb128_t reg; // [xsp+78h] [xbp+78h] BYREF
  _uleb128_t utmp; // [xsp+80h] [xbp+80h] BYREF
  _uleb128_t reg2; // [xsp+88h] [xbp+88h] BYREF

  fs->regs.prev = 0;
  v7 = 0;
  while ( insn_ptr < insn_end )
  {
    pc = fs->pc;
    if ( pc >= context->ra + (context->flags >> 63) )
      break;
    v9 = *insn_ptr;
    sleb128 = insn_ptr + 1;
    v11 = *insn_ptr & 0xC0;
    if ( v11 == 64 )
    {
      fs->pc = &pc[(v9 & 0x3F) * fs->code_align];
      goto LABEL_58;
    }
    if ( v11 != 128 )
    {
      if ( v11 == 192 )
      {
        fs->regs.reg[v9 & 0x3F].how = REG_UNSAVED;
        goto LABEL_58;
      }
      switch ( *insn_ptr )
      {
        case 0u:
          goto LABEL_58;
        case 1u:
          *encoding = fs->fde_encoding;
          v13 = _base_of_encoded_value(encoding[0], context);
          sleb128 = _read_encoded_value_with_base(encoding[0], v13, sleb128, &reg2);
          fs->pc = reg2;
          goto LABEL_58;
        case 2u:
          sleb128 = insn_ptr + 2;
          fs->pc = &pc[insn_ptr[1] * fs->code_align];
          goto LABEL_58;
        case 3u:
          sleb128 = insn_ptr + 3;
          fs->pc = &pc[*(insn_ptr + 1) * fs->code_align];
          goto LABEL_58;
        case 4u:
          sleb128 = insn_ptr + 5;
          fs->pc = &pc[*(insn_ptr + 1) * fs->code_align];
          goto LABEL_58;
        case 5u:
          v12 = _read_uleb128(insn_ptr + 1, &reg);
          goto LABEL_16;
        case 6u:
        case 8u:
          sleb128 = _read_uleb128(insn_ptr + 1, &reg);
          if ( reg <= 0x61 )
            fs->regs.reg[reg].how = REG_UNSAVED;
          goto LABEL_58;
        case 7u:
          sleb128 = _read_uleb128(insn_ptr + 1, &reg);
          if ( reg <= 0x61 )
            fs->regs.reg[reg].how = REG_UNDEFINED;
          goto LABEL_58;
        case 9u:
          v16 = _read_uleb128(insn_ptr + 1, &reg);
          sleb128 = _read_uleb128(v16, &reg2);
          if ( reg > 0x61 )
            goto LABEL_58;
          v17 = reg;
          fs->regs.reg[reg].how = REG_SAVED_REG;
          v18 = reg2;
          goto LABEL_56;
        case 0xAu:
          if ( v7 )
          {
            v19 = v7;
            v7 = v7[196];
          }
          else
          {
            v19 = &v39;
          }
          fs->regs.prev = __memcpy(v19, fs, 0x648u);
          goto LABEL_58;
        case 0xBu:
          *encoding = fs->regs.prev;
          __memcpy(fs, *encoding, 0x648u);
          v20 = *encoding;
          *(*encoding + 1568LL) = v7;
          v7 = v20;
          goto LABEL_58;
        case 0xCu:
          v21 = _read_uleb128(insn_ptr + 1, &utmp);
          fs->regs.cfa_reg = utmp;
          sleb128 = _read_uleb128(v21, &utmp);
          fs->regs.cfa_offset = utmp;
          goto LABEL_30;
        case 0xDu:
          sleb128 = _read_uleb128(insn_ptr + 1, &utmp);
          fs->regs.cfa_reg = utmp;
LABEL_30:
          fs->regs.cfa_how = CFA_REG_OFFSET;
          goto LABEL_58;
        case 0xEu:
          sleb128 = _read_uleb128(insn_ptr + 1, &utmp);
          v22 = utmp;
          goto LABEL_40;
        case 0xFu:
          fs->regs.cfa_exp = sleb128;
          fs->regs.cfa_how = CFA_EXP;
          v23 = insn_ptr + 1;
          goto LABEL_49;
        case 0x10u:
          v23 = _read_uleb128(insn_ptr + 1, &reg);
          if ( reg > 0x61 )
            goto LABEL_49;
          v24 = reg;
          v25 = 3;
          v26 = &fs->regs.reg[reg];
          goto LABEL_48;
        case 0x11u:
          v27 = _read_uleb128(insn_ptr + 1, &reg);
          sleb128 = _read_sleb128(v27, &reg2);
          data_align = fs->data_align;
          v15 = reg2;
          goto LABEL_36;
        case 0x12u:
          v28 = _read_uleb128(insn_ptr + 1, &utmp);
          fs->regs.cfa_reg = utmp;
          v29 = _read_sleb128(v28, &reg2);
          fs->regs.cfa_how = CFA_REG_OFFSET;
          sleb128 = v29;
          goto LABEL_39;
        case 0x13u:
          sleb128 = _read_sleb128(insn_ptr + 1, &reg2);
LABEL_39:
          v22 = reg2 * fs->data_align;
LABEL_40:
          fs->regs.cfa_offset = v22;
          goto LABEL_58;
        case 0x14u:
          v30 = _read_uleb128(insn_ptr + 1, &reg);
          sleb128 = _read_uleb128(v30, &utmp);
          v31 = fs->data_align;
          v32 = utmp;
          goto LABEL_44;
        case 0x15u:
          v33 = _read_uleb128(insn_ptr + 1, &reg);
          sleb128 = _read_sleb128(v33, &reg2);
          v31 = fs->data_align;
          v32 = reg2;
LABEL_44:
          v18 = v32 * v31;
          if ( reg > 0x61 )
            goto LABEL_58;
          v17 = reg;
          fs->regs.reg[reg].how = REG_SAVED_VAL_OFFSET;
          break;
        case 0x16u:
          v23 = _read_uleb128(insn_ptr + 1, &reg);
          if ( reg <= 0x61 )
          {
            v24 = reg;
            v25 = 5;
            v26 = &fs->regs.reg[reg];
LABEL_48:
            v26->how = v25;
            fs->regs.reg[v24].loc.reg = v23;
          }
LABEL_49:
          v34 = _read_uleb128(v23, &utmp);
          sleb128 = &v34[utmp];
          goto LABEL_58;
        case 0x2Du:
          v35 = 16;
          v36 = &fs->regs.reg[16];
          reg = 16;
          v37 = 0;
          do
          {
            v36->how = REG_SAVED_OFFSET;
            ++v35;
            v36->loc.reg = v37;
            ++v36;
            v37 += 8LL;
          }
          while ( v35 != 32 );
          goto LABEL_58;
        case 0x2Eu:
          sleb128 = _read_uleb128(insn_ptr + 1, &utmp);
          context->args_size = utmp;
          goto LABEL_58;
        case 0x2Fu:
          v38 = _read_uleb128(insn_ptr + 1, &reg);
          sleb128 = _read_uleb128(v38, &utmp);
          if ( reg > 0x61 )
            goto LABEL_58;
          v17 = reg;
          v18 = -(fs->data_align * utmp);
          fs->regs.reg[reg].how = REG_SAVED_OFFSET;
          break;
        default:
          __abort();
          return;
      }
      goto LABEL_56;
    }
    v12 = insn_ptr + 1;
    reg = v9 & 0x3F;
LABEL_16:
    sleb128 = _read_uleb128(v12, &utmp);
    data_align = fs->data_align;
    v15 = utmp;
LABEL_36:
    v18 = v15 * data_align;
    if ( reg <= 0x61 )
    {
      v17 = reg;
      fs->regs.reg[reg].how = REG_SAVED_OFFSET;
LABEL_56:
      fs->regs.reg[v17].loc.reg = v18;
    }
LABEL_58:
    insn_ptr = sleb128;
  }
}
