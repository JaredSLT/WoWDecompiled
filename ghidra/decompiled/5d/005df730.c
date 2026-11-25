
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Player_C_SpiritHealerConfirm(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28 [3];
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  if ((*(uint *)(param_1[0x39a] + 8) >> 4 & 1) != 0) {
    iVar1 = *param_2;
    iVar6 = param_2[1];
    if (*param_2 == 0 && param_2[1] == 0) {
      iVar1 = DAT_00c4d798;
      iVar6 = DAT_00c4d79c;
    }
    piVar2 = (int *)TheTypedLookup(iVar1,iVar6,0x12d5);
    if (piVar2 != (int *)0x0) {
      pfVar3 = (float *)(**(code **)(*param_1 + 0x14))(local_10);
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x14))(local_1c);
      if ((*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3) +
          (pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
          (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]) <= _DAT_00c4c28c) {
        if (*param_2 != 0 || param_2[1] != 0) {
          DAT_00c4d798 = *param_2;
          DAT_00c4d79c = param_2[1];
          TheActivePlayerGetter();
          uVar5 = TheTruncateItCalls();
          FrameScript_SignalEventArgs(0x18c,&DAT_00835154,uVar5);
          return;
        }
        local_30 = 0;
        local_2c = 0;
        local_28[0] = 0;
        local_28[1] = 0;
        local_28[2] = 0xffffffff;
        CDataStore_AppendU32(0x21c);
        CDataStore_Append8_SendIgnoredGuid(DAT_00c4d798,DAT_00c4d79c);
        local_28[2] = 0;
        TheSendFanIn();
        if (local_28[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_30,&local_2c,local_28);
        }
      }
    }
  }
  return;
}

