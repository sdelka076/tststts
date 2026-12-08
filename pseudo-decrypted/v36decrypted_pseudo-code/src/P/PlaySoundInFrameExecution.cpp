//
// Group: PlaySoundInFrameExecution
// Total functions: 5
//

//----- (0000000000197588) ----------------------------------------------------
__int64 __fastcall PlaySoundInFrameExecution::update(__int64 a1)
{
  __int64 result; // x0

  if ( !*(a1 + 16) )
    return 1;
  result = *(a1 + 24);
  if ( !result )
    return result;
  if ( MovieClip::getCurrentFrame(result) == *(a1 + 32) )
  {
    SoundManager::playSound(SoundManager::sm_pInstance, *(a1 + 8), -1, -1, 1.0, 0.0, 1.0);
    return 1;
  }
  return 0;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000035F724) ----------------------------------------------------
void __fastcall PlaySoundInFrameExecution::~PlaySoundInFrameExecution(__int64 a1)
{
  *(a1 + 24) = 0;
  *a1 = off_D49B18;
  *(a1 + 8) = 0;
  *(a1 + 16) = 1;
  *(a1 + 32) = -1;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D49B18: using guessed type void (__fastcall *off_D49B18[2])(PlaySoundInFrameExecution *__hidden this);

//----- (00000000003EFD64) ----------------------------------------------------
// Alternative name is '_ZN25PlaySoundInFrameExecutionD1Ev'
void __fastcall PlaySoundInFrameExecution::~PlaySoundInFrameExecution(__int64 a1)
{
  *(a1 + 24) = 0;
  *a1 = off_D49B18;
  *(a1 + 8) = 0;
  *(a1 + 16) = 1;
  *(a1 + 32) = -1;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D49B18: using guessed type void (__fastcall *off_D49B18[2])(PlaySoundInFrameExecution *__hidden this);

//----- (000000000059C690) ----------------------------------------------------
__int64 __fastcall PlaySoundInFrameExecution::onFastforward(__int64 result)
{
  *(result + 16) = 0;
  return result;
}

//----- (000000000099DD48) ----------------------------------------------------
__int64 PlaySoundInFrameExecution::isInstant()
{
  return 0;
}
