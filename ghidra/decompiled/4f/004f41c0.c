
void PetitionInfo_AppendSigner(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((param_1 == DAT_00bdce10) && (param_2 == DAT_00bdce14)) {
    uVar5 = 0;
    piVar2 = DAT_00bdcdcc;
    if (DAT_00bdce20 != 0) {
      do {
        if ((*piVar2 == param_3) && (piVar2[1] == param_4)) {
          return;
        }
        uVar5 = uVar5 + 1;
        piVar2 = piVar2 + 4;
      } while (uVar5 < DAT_00bdce20);
    }
    uVar5 = DAT_00bdcdc8;
    if (((DAT_00bdce20 == DAT_00bdcdc8) && (uVar5 = DAT_00bdcdc8 + 1, DAT_00bdcdc8 < uVar5)) &&
       (DAT_00bdcdc4 < uVar5)) {
      uVar3 = DAT_00bdcdd0;
      if (DAT_00bdcdd0 == 0) {
        if (uVar5 < 0x10) {
          uVar3 = uVar5;
          for (uVar4 = DAT_00bdcdc8 & uVar5; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
            uVar3 = uVar4;
          }
          if (uVar3 == 0) {
            uVar3 = 1;
          }
        }
        else {
          DAT_00bdcdd0 = 0x10;
          uVar3 = 0x10;
        }
      }
      uVar4 = uVar5;
      if (uVar5 % uVar3 != 0) {
        uVar4 = (uVar3 - uVar5 % uVar3) + uVar5;
      }
      PetitionSignerInfo_Realloc16(uVar4);
    }
    DAT_00bdcdc8 = uVar5;
    uVar5 = DAT_00bdce20;
    DAT_00bdcdcc[DAT_00bdce20 * 4] = param_3;
    DAT_00bdcdcc[uVar5 * 4 + 1] = param_4;
    DAT_00bdce20 = DAT_00bdce20 + 1;
    iVar1 = NameCache_GetOrQuery(param_3,param_4,&param_3,thunk_Petition_SignalOnCountZero,0,0);
    if (iVar1 == 0) {
      DAT_00bdce24 = DAT_00bdce24 + 1;
    }
    else {
      Player_C_FormatIndexedMessage(0x143,iVar1);
    }
    if (DAT_00bdce24 == 0) {
      FrameScript_SignalEvent();
    }
  }
  return;
}

