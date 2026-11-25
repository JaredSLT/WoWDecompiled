
undefined4 __fastcall
Player_C_DispatchPetitionOpcode(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  lVar3 = TheActivePlayerGetter();
  if (lVar3 == 0) {
    return 0;
  }
  iVar1 = TheTypedLookup(lVar3,0x3c2);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 < 0x1c3) {
    if (param_2 == 0x1c2) {
      uVar2 = MSG_PETITION_DECLINE(param_4);
      return uVar2;
    }
    if (param_2 == 0x1bc) {
      uVar2 = SMSG_PETITION_SHOWLIST(param_4);
      return uVar2;
    }
    if (param_2 == 0x1bf) {
      uVar2 = SMSG_PETITION_SHOW_SIGNATURES(param_4);
      return uVar2;
    }
    if (param_2 == 0x1c1) {
      uVar2 = SMSG_PETITION_SIGN_RESULTS(param_4);
      return uVar2;
    }
  }
  else {
    if (param_2 == 0x1c5) {
      uVar2 = SMSG_TURN_IN_PETITION_RESULTS(param_4);
      return uVar2;
    }
    if (param_2 == 0x2c1) {
      uVar2 = MSG_PETITION_RENAME(param_4);
      return uVar2;
    }
  }
  return 0;
}

