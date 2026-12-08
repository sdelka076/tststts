//
// Group: toSelectHeroPopup
// Total functions: 4
//

//----- (000000000019C36C) ----------------------------------------------------
double __fastcall `non-virtual thunk to'SelectHeroPopup::~SelectHeroPopup(__int64 a1)
{
  return SelectHeroPopup::~SelectHeroPopup(a1 - 368);
}

//----- (0000000000214000) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'SelectHeroPopup::onHeroItemSelected(__int64 a1, __int64 a2)
{
  return SelectHeroPopup::heroSelected((a1 - 368), *(a2 + 344));
}
// 7B5B04: using guessed type _QWORD SelectHeroPopup::heroSelected(SelectHeroPopup *__hidden this, const LogicCharacterData *);

//----- (0000000000607594) ----------------------------------------------------
void __fastcall `non-virtual thunk to'SelectHeroPopup::buttonClicked(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  _QWORD *v39; // x0
  __int64 v40; // x8
  __int64 v41; // x9
  __int64 v43; // x10
  __int64 v44; // x9
  unsigned __int64 v45; // x10
  int v46; // w20
  int GameModeVariation; // w2

  if ( *(a1 + 344) != a2 )
  {
    v39 = (a1 - 96);
    v40 = v39[56];
    v41 = v39[57];
    v43 = v41 - v40;
    if ( v41 == v40 )
    {
LABEL_6:
      GenericPopup::buttonClicked(
        v39,
        a2,
        a3,
        a4,
        a5,
        a6,
        a7,
        a8,
        a9,
        a10,
        a11,
        a12,
        a13,
        a14,
        a15,
        a16,
        a17,
        a18,
        a19,
        a20,
        a21,
        a22,
        a23,
        a24,
        a25,
        a26,
        a27,
        a28,
        a29,
        a30,
        a31,
        a32,
        a33,
        a34,
        a35,
        a36,
        a37,
        a38,
        a39);
    }
    else
    {
      v44 = 0;
      v45 = v43 >> 3;
      while ( *(v40 + 8 * v44) != a2 )
      {
        if ( ++v44 >= v45 )
          goto LABEL_6;
      }
      v46 = *(a2 + 352);
      GameModeVariation = EventData::getGameModeVariation(v39[51]);
      TeamPopup::displayModifierPopover(a2, v46, GameModeVariation, 1);
    }
  }
}

//----- (000000000087088C) ----------------------------------------------------
void __fastcall `non-virtual thunk to'SelectHeroPopup::~SelectHeroPopup(__int64 a1)
{
  void *v1; // x19

  v1 = (a1 - 368);
  SelectHeroPopup::~SelectHeroPopup(a1 - 368);
  ___ZdlPv(v1);
}
