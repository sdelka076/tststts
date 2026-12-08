//
// Group: _GLOBAL__sub_I_PepperPerMessageEncrypter_cpp
// Total functions: 1
//

//----- (0000000000186B5C) ----------------------------------------------------
void *_GLOBAL__sub_I_PepperPerMessageEncrypter_cpp()
{
  int v0; // w0

  v0 = __time(0);
  return LogicMersenneTwisterRandom::LogicMersenneTwisterRandom(PepperPerMessageEncrypter::s_rng, v0);
}
// 11EF360: using guessed type int PepperPerMessageEncrypter::s_rng[626];
