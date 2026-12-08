//
// Group: FMOD
// Total functions: 1
//

//----- (00000000003FB834) ----------------------------------------------------
FMOD::Channel *__fastcall getChannel(FMOD::System **a1, int a2)
{
  FMOD::Channel *v3; // [xsp+8h] [xbp-8h] BYREF

  v3 = 0;
  ___ZN4FMOD6System10getChannelEiPPNS_7ChannelE(*a1, a2 - 1, &v3);
  return v3;
}
