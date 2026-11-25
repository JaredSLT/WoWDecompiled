
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall PetInfo_SetPetTarget(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int local_18;
  int local_14;
  
  if ((DAT_00b714a0 == param_2) && (DAT_00b714a4 == param_3)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  DAT_00b714a0 = param_2;
  DAT_00b714a4 = param_3;
  if (param_1 == 0) {
    DAT_00b714a8 = 0;
  }
  else {
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    DAT_00b714a8 = iVar2 + param_1;
  }
  if (bVar1) {
    FrameScript_SignalEventArgs(2,&DAT_0082e280,s_player_00847894);
    if ((DAT_00b73a00 != 0 || DAT_00b73a04 != 0) && (DAT_00b73a08 == 3)) {
      uVar4 = 0x90;
      uVar3 = TheActivePlayerGetter(0x90);
      iVar2 = TheTypedLookup(uVar3,uVar4);
      if (iVar2 != 0) {
        local_18 = DAT_00b73a00;
        local_14 = DAT_00b73a04;
        Player_C_WriteTrainerList(&local_18);
      }
    }
    _DAT_00b714ac = 0;
    DAT_00b714b0 = 0;
    if (DAT_00b714a0 != 0 || DAT_00b714a4 != 0) {
      iVar2 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x7d);
      if (iVar2 != 0) {
        iVar2 = Player_C_IsPlayerOrClass3Pet();
        if (iVar2 != 0) {
          _DAT_00b714ac = 1;
          FrameScript_SignalEvent();
        }
      }
    }
  }
  FrameScript_SignalEvent();
  return;
}

