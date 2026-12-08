//
// Group: tr_init
// Total functions: 1
//

//----- (000000000044A920) ----------------------------------------------------
long double __fastcall _tr_init(__int64 a1)
{
  *(a1 + 2904) = a1 + 212;
  *(a1 + 2920) = &static_l_desc;
  *(a1 + 2928) = a1 + 2504;
  *(a1 + 2944) = &static_d_desc;
  *(a1 + 2952) = a1 + 2748;
  *(a1 + 5936) = 0;
  *(a1 + 2968) = &static_bl_desc;
  *(a1 + 5940) = 0;
  return _init_block(a1);
}
// D47CA0: using guessed type _UNKNOWN *static_d_desc;
// D4E4F0: using guessed type _UNKNOWN *static_l_desc;
