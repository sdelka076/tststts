//
// Group: randutilsauto_seededrandutilsseed_seq_fe4ulunsignedint1ul
// Total functions: 2
//

//----- (00000000009CCCB8) ----------------------------------------------------
void randutils::auto_seeded<randutils::seed_seq_fe<4ul,unsigned int,1ul>>::local_entropy()
{
  __asm { BR              X8 }
}
// 9CCD08: unbalanced stack, ignored a potential tail call

//----- (0000000000A28104) ----------------------------------------------------
unsigned __int64 __fastcall randutils::auto_seeded<randutils::seed_seq_fe<4ul,unsigned int,1ul>>::crushto32<unsigned long>(
        __int64 a1)
{
  return ((0xBC2AD017D719504DLL * a1) >> 32) ^ (-686206899 * a1);
}
