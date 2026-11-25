
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Player_C_ConfirmBinder(int *param_1,int *param_2)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28 [3];
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  iVar4 = *param_2;
  iVar6 = param_2[1];
  if (*param_2 == 0 && param_2[1] == 0) {
    iVar4 = DAT_00c4d7c0;
    iVar6 = DAT_00c4d7c4;
  }
  piVar1 = (int *)TheTypedLookup(iVar4,iVar6,0x134f);
  if (piVar1 != (int *)0x0) {
    pfVar2 = (float *)(**(code **)(*param_1 + 0x14))(local_10);
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x14))(local_1c);
    if ((pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1]) +
        (*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2) +
        (pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]) <= _DAT_00c4c28c) {
      iVar4 = *param_2;
      iVar6 = param_2[1];
      if (iVar4 != 0 || iVar6 != 0) {
        DAT_00c4d7c0 = iVar4;
        DAT_00c4d7c4 = iVar6;
        if ((((DAT_00b4e318 < 0) || (DAT_00c0e04c < DAT_00b4e318)) ||
            (iVar4 = *(int *)(DAT_00c0e048 + DAT_00b4e318 * 4), iVar4 == 0)) &&
           (((DAT_00b4e314 < 0 || (DAT_00c0e04c < DAT_00b4e314)) ||
            (iVar4 = *(int *)(DAT_00c0e048 + DAT_00b4e314 * 4), iVar4 == 0)))) {
          uVar5 = FrameScript_GetText(0);
        }
        else {
          uVar5 = *(undefined4 *)(iVar4 + 0x2c + DAT_00c0e080 * 4);
        }
        FrameScript_SignalEventArgs(0x201,&DAT_0082e280,uVar5);
        return;
      }
      local_30 = 0;
      local_2c = 0;
      local_28[0] = 0;
      local_28[1] = 0;
      local_28[2] = 0xffffffff;
      CDataStore_AppendU32(0x1b5);
      CDataStore_Append8_SendIgnoredGuid(DAT_00c4d7c0,DAT_00c4d7c4);
      local_28[2] = 0;
      TheSendFanIn();
      if (local_28[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_30,&local_2c,local_28);
      }
    }
  }
  return;
}

