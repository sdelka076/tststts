//
// Group: FlashUtil
// Total functions: 1
//

//----- (0000000000569CE8) ----------------------------------------------------
void __fastcall FlashUtil::replaceEffects(_QWORD *a1, char a2)
{
  unsigned __int8 v4; // w8
  int TimelineChildCount; // w0
  int v6; // w21
  int v7; // w22
  int *v8; // x23
  _DWORD *v9; // x27
  __int64 TimelineChild; // x0
  FlashUtil *v11; // x26
  char *TimelineChildInstanceName; // x0
  int v13; // w24
  _QWORD *EffectByName; // x0
  __int64 v15; // x28
  int *v16; // x25
  _DWORD *v17; // x23
  FlashUtil *v18; // x27
  __int64 v19; // x0
  __int64 v20; // x8
  FlashUtil *v21; // x0
  int v22; // w24
  bool v23; // w2
  int NumChildren; // w0
  __int64 v25; // x22
  __int64 v26; // x23
  FlashUtil *v27; // x21
  bool v28; // w2
  _QWORD v29[2]; // [xsp+8h] [xbp-98h] BYREF
  int v30[4]; // [xsp+18h] [xbp-88h] BYREF
  int v31[4]; // [xsp+28h] [xbp-78h] BYREF
  char v32[16]; // [xsp+38h] [xbp-68h] BYREF
  __int64 v33; // [xsp+48h] [xbp-58h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = atomic_load(&`guard variable for'FlashUtil::replaceEffects(Sprite *,bool)::prefix);
  if ( (v4 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'FlashUtil::replaceEffects(Sprite *,bool)::prefix) )
  {
    String::String(&FlashUtil::replaceEffects(Sprite *,bool)::prefix, "effect_");
    ____cxa_atexit(String::~String, &FlashUtil::replaceEffects(Sprite *,bool)::prefix, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'FlashUtil::replaceEffects(Sprite *,bool)::prefix);
  }
  if ( ((*(*a1 + 120LL))(a1) & 1) != 0 )
  {
    TimelineChildCount = MovieClip::getTimelineChildCount(a1);
    if ( TimelineChildCount >= 1 )
    {
      v6 = TimelineChildCount;
      v7 = 0;
      v8 = &FlashUtil::replaceEffects(Sprite *,bool)::prefix;
      v9 = &EventTracker::EVENT_TYPE_CONNECT_WITH_GAMECENTER;
      while ( 1 )
      {
        TimelineChild = MovieClip::getTimelineChild(a1, v7);
        if ( !TimelineChild )
          goto LABEL_5;
        v11 = TimelineChild;
        TimelineChildInstanceName = MovieClip::getTimelineChildInstanceName(a1, v7);
        if ( !TimelineChildInstanceName )
          goto LABEL_25;
        String::String(v32, TimelineChildInstanceName);
        if ( !String::startsWith(v32, v8) )
          goto LABEL_23;
        if ( (a2 & 1) == 0 )
          break;
        String::substring(v32, v9[312], v31);
        if ( String::startsWith(v31, "loop_") )
        {
          String::substring(v31, 5, v30);
          String::operator=(v31, v30);
          String::~String(v30);
          v13 = 1;
        }
        else
        {
          v13 = 0;
        }
        EffectByName = LogicDataTables::getEffectByName(v31, 0);
        if ( EffectByName )
        {
          v15 = EffectByName;
          v16 = v8;
          v17 = v9;
          v18 = ___Znwm(0x88u);
          EffectManager2D::EffectManager2D(v18);
          v19 = EffectManager2D::addEffect(v18, v15, 0.0, 0.0);
          if ( v19 )
          {
            if ( v13 )
              (*(*v19 + 56LL))(v19, 1);
            MovieClip::changeTimelineChild(a1, v11, v18);
            v20 = *v11;
            v21 = v11;
          }
          else
          {
            (*(*v11 + 8LL))(v11);
            v20 = *v18;
            v21 = v18;
          }
          (*(v20 + 8))(v21);
          v9 = v17;
          v8 = v16;
          v11 = 0;
          v22 = 7;
        }
        else
        {
          operator+("replaceEffects unable to find ", v31, v29);
          Debugger::warning();
          String::~String(v29);
          v22 = 0;
        }
        String::~String(v31);
        if ( !v22 )
          goto LABEL_23;
LABEL_24:
        String::~String(v32);
        if ( !v22 )
        {
LABEL_25:
          if ( ((*(*v11 + 136LL))(v11) & 1) != 0 )
            FlashUtil::replaceEffects(v11, (a2 & 1), v23);
        }
LABEL_5:
        if ( v6 == ++v7 )
          return;
      }
      *(v11 + 8) = 0;
LABEL_23:
      v22 = 0;
      goto LABEL_24;
    }
  }
  else
  {
    NumChildren = Sprite::getNumChildren(a1);
    if ( NumChildren >= 1 )
    {
      v25 = 0;
      v26 = NumChildren;
      do
      {
        v27 = *(a1[9] + 8 * v25);
        if ( ((*(*v27 + 136LL))(v27) & 1) != 0 )
          FlashUtil::replaceEffects(v27, (a2 & 1), v28);
        ++v25;
      }
      while ( v26 != v25 );
    }
  }
}
// 569F24: variable 'v23' is possibly undefined
// 569F78: variable 'v28' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F04E0: using guessed type int FlashUtil::replaceEffects(Sprite *,bool)::prefix;
// 11F6518: using guessed type char `guard variable for'FlashUtil::replaceEffects(Sprite *,bool)::prefix;
