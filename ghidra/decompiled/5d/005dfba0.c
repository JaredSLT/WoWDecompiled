
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Player_C_ConfirmPetUnlearn(int *param_1,int *param_2,undefined4 param_3)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28 [3];
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  iVar2 = *param_2;
  iVar7 = param_2[1];
  if (*param_2 == 0 && param_2[1] == 0) {
    iVar2 = DAT_00c4d7b0;
    iVar7 = DAT_00c4d7b4;
  }
  piVar3 = (int *)TheTypedLookup(iVar2,iVar7,0x1328);
  if (piVar3 != (int *)0x0) {
    pfVar4 = (float *)(**(code **)(*param_1 + 0x14))(local_10);
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x14))(local_1c);
    if ((*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4) +
        (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
        (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) <= _DAT_00c4c28c) {
      if (*param_2 != 0 || param_2[1] != 0) {
        DAT_00c4d7b8 = param_3;
        DAT_00c4d7b0 = *param_2;
        DAT_00c4d7b4 = param_2[1];
        FrameScript_SignalEventArgs(0x211,&DAT_00835154,param_3);
        return;
      }
      lVar1 = *(longlong *)param_1[2];
      lVar8 = TheActivePlayerGetter();
      if (lVar8 == lVar1) {
        uVar6 = *(uint *)(param_1[0x39a] + 0xf70);
      }
      else {
        uVar6 = 0;
      }
      if (uVar6 < DAT_00c4d7b8) {
        Player_C_FormatIndexedMessage(0x25);
        return;
      }
      local_30 = 0;
      local_2c = 0;
      local_28[0] = 0;
      local_28[1] = 0;
      local_28[2] = 0xffffffff;
      CDataStore_AppendU32(0x2f0);
      CDataStore_Append8_SendIgnoredGuid(DAT_00c4d7b0,DAT_00c4d7b4);
      local_28[2] = 0;
      TheSendFanIn();
      if (local_28[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_30,&local_2c,local_28);
      }
    }
  }
  return;
}

