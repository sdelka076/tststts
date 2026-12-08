//
// Group: ft_validator_init
// Total functions: 2
//

//----- (0000000000180840) ----------------------------------------------------
// attributes: thunk
void __fastcall __ft_validator_init(
        FT_Validator valid,
        const FT_Byte *base,
        const FT_Byte *limit,
        FT_ValidationLevel level)
{
  _ft_validator_init(valid, base, limit, level);
}

//----- (0000000000A8380C) ----------------------------------------------------
void __fastcall _ft_validator_init(
        FT_Validator valid,
        const FT_Byte *base,
        const FT_Byte *limit,
        FT_ValidationLevel level)
{
  valid->base = base;
  valid->limit = limit;
  valid->level = level;
  valid->error = 0;
}
