
void __fastcall PetitionInfo_ApplySigners(uint param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  Petition_CancelNameQueries();
  param_1 = param_1 & 0xff;
  uVar6 = DAT_00bdcdc8;
  if ((DAT_00bdcdc8 < param_1) && (uVar6 = param_1, DAT_00bdcdc4 < param_1)) {
    uVar5 = DAT_00bdcdd0;
    if (DAT_00bdcdd0 == 0) {
      if (param_1 < 0x10) {
        uVar2 = param_1 - 1 & param_1;
        uVar5 = param_1;
        while (uVar1 = uVar2, uVar1 != 0) {
          uVar5 = uVar1;
          uVar2 = uVar1 - 1 & uVar1;
        }
        if (uVar5 == 0) {
          uVar5 = 1;
        }
      }
      else {
        DAT_00bdcdd0 = 0x10;
        uVar5 = 0x10;
      }
    }
    uVar3 = PetitionSignerInfo_RoundCount(param_1,uVar5);
    PetitionSignerInfo_Realloc16(uVar3);
  }
  DAT_00bdcdc8 = uVar6;
  uVar6 = 0;
  DAT_00bdce20 = param_1;
  if (param_1 != 0) {
    iVar7 = 0;
    do {
      *(undefined4 *)(iVar7 + DAT_00bdcdcc) = *param_2;
      *(undefined4 *)(iVar7 + 4 + DAT_00bdcdcc) = param_2[1];
      *(undefined4 *)(iVar7 + 8 + DAT_00bdcdcc) = *(undefined4 *)(param_3 + uVar6 * 4);
      iVar4 = NameCache_GetOrQuery(*param_2,param_2[1],param_2,thunk_Petition_SignalOnCountZero,0,0);
      if (iVar4 == 0) {
        DAT_00bdce24 = DAT_00bdce24 + 1;
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 0x10;
      param_2 = param_2 + 2;
    } while (uVar6 < param_1);
  }
  if ((DAT_00bdce24 == 0) && (DAT_00bdce28 != 0)) {
    FrameScript_SignalEvent();
  }
  return;
}

