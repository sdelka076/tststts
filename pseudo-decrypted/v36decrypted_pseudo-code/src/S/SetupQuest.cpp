//
// Group: SetupQuest
// Total functions: 3
//

//----- (0000000000233DB4) ----------------------------------------------------
__int64 __fastcall SetupQuest::update(_QWORD *a1)
{
  __int64 MovieClipByName; // x0
  _QWORD *v3; // x1
  __int64 v4; // x8
  int v5; // w2
  int v6; // w3
  __int64 QuestProgressTween; // x0
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 v10; // x24
  _QWORD *QuestIcon; // x0
  int v12; // w25
  _QWORD *v13; // x21
  int v14; // w26
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x22
  __int64 v20; // x11
  int v21; // w9
  _QWORD *v22; // x10
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x9
  bool v26; // cc
  __int64 v27; // x10
  _OWORD *v28; // x14
  __int64 *v29; // x13
  __int128 *v30; // x8
  __int64 v31; // x15
  __int128 v32; // q0
  __int128 v33; // q1
  __int64 v34; // t1
  __int64 v35; // x8
  __int64 TextFieldByName; // x0
  __int64 v37; // x21
  __int64 v38; // x0
  int v40; // [xsp+0h] [xbp-60h]
  _QWORD v41[3]; // [xsp+8h] [xbp-58h] BYREF

  v41[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a1[2], "progress_bar");
  if ( MovieClipByName )
    MovieClip::setChildVisible(MovieClipByName, "upgrade_available", 0);
  v3 = a1[3];
  v4 = v3[1];
  if ( v4 )
  {
    v5 = *(v4 + 12);
    v6 = v5;
    goto LABEL_5;
  }
  if ( v3[2] )
  {
    v23 = v3[3];
    if ( v23 )
    {
      v5 = *(v23 + 16);
      v24 = v3[3];
      if ( v24 )
      {
LABEL_20:
        v6 = *(v24 + 16);
        goto LABEL_5;
      }
    }
    else
    {
      v5 = 0;
      v24 = v3[3];
      if ( v24 )
        goto LABEL_20;
    }
    v6 = 0;
  }
  else
  {
    v5 = 0;
    v6 = 0;
  }
LABEL_5:
  QuestProgressTween = BattleEndPopup::createQuestProgressTween(a1[2], v3, v5, v6, 0.0);
  (*(*QuestProgressTween + 8LL))(QuestProgressTween);
  v8 = a1[3];
  v9 = *(v8 + 8);
  if ( !v9 )
    goto LABEL_36;
  QuestItem::setupQuestDesc(a1[2], *(v8 + 8), 0);
  QuestItem::setupQuestReward(a1[2]);
  v10 = a1[1];
  QuestIcon = QuestItem::createQuestIcon(a1[2], v9);
  v12 = *(v10 + 620);
  v13 = QuestIcon;
  if ( v12 == *(v10 + 616) )
  {
    v14 = 2 * v12 ? 2 * v12 : 5;
    if ( v12 < v14 )
    {
      if ( v14 >> 61 )
        v15 = -1;
      else
        v15 = 8LL * v14;
      v16 = ___Znam(v15);
      v17 = *(v10 + 608);
      v18 = (v12 - 1);
      v19 = v16;
      if ( v12 < 1 )
        goto LABEL_31;
      v20 = v18 + 1;
      if ( (v18 + 1) >= 4 )
      {
        v25 = 8 * v18 + 8;
        if ( v16 >= v17 + v25 || (v26 = v16 + v25 > v17, v21 = v12, v22 = v16, !v26) )
        {
          v27 = v20 & 0x1FFFFFFFCLL;
          v28 = (v16 + 16);
          v21 = v12 - (v20 & 0xFFFFFFFC);
          v29 = &v17[v27];
          v22 = (v16 + v27 * 8);
          v30 = (v17 + 2);
          v31 = v20 & 0x1FFFFFFFCLL;
          do
          {
            v32 = *(v30 - 1);
            v33 = *v30;
            v31 -= 4;
            v30 += 2;
            *(v28 - 1) = v32;
            *v28 = v33;
            v28 += 2;
          }
          while ( v31 );
          v17 = v29;
          if ( v20 == (v20 & 0x1FFFFFFFCLL) )
            goto LABEL_30;
        }
      }
      else
      {
        v21 = v12;
        v22 = v16;
      }
      do
      {
        v34 = *v17++;
        --v21;
        *v22++ = v34;
      }
      while ( v21 > 0 );
LABEL_30:
      v17 = *(v10 + 608);
LABEL_31:
      if ( v17 )
      {
        ___ZdaPv(v17);
        v12 = *(v10 + 620);
      }
      *(v10 + 608) = v19;
      *(v10 + 616) = v14;
    }
  }
  v35 = *(v10 + 608);
  *(v10 + 620) = v12 + 1;
  *(v35 + 8LL * v12) = v13;
  TextFieldByName = MovieClip::getTextFieldByName(a1[2], "progress_txt");
  if ( TextFieldByName )
  {
    v37 = TextFieldByName;
    String::format(v41, "+%i", v40);
    MovieClipHelper::setTextAndScaleIfNecessary(v37, v41, 0, 0);
    String::~String(v41);
  }
LABEL_36:
  v38 = MovieClip::getMovieClipByName(a1[2], "highlight");
  if ( v38 )
    *(v38 + 8) = 0;
  return 1;
}
// 233FE0: variable 'v40' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000570B30) ----------------------------------------------------
// Alternative name is '_ZN10SetupQuestD1Ev'
void __fastcall SetupQuest::~SetupQuest(Execution *a1)
{
  *a1 = off_D6D1F8;
  *(a1 + 1) = 0;
  *(a1 + 2) = 0;
  *(a1 + 3) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D6D1F8: using guessed type void (__fastcall *off_D6D1F8[2])(SetupQuest *__hidden this);

//----- (00000000008DE5E8) ----------------------------------------------------
void __fastcall SetupQuest::~SetupQuest(Execution *a1)
{
  *a1 = off_D6D1F8;
  *(a1 + 1) = 0;
  *(a1 + 2) = 0;
  *(a1 + 3) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D6D1F8: using guessed type void (__fastcall *off_D6D1F8[2])(SetupQuest *__hidden this);
