
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Mail_MarkAsReadSetDaysLeft3(uint param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if ((param_1 < DAT_00b6efc0) &&
     ((*(byte *)(*(int *)(DAT_00b6ef54 + param_1 * 4) + 0x148) & 1) == 0)) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x247);
    CDataStore_Append8_SendIgnoredGuid(DAT_00b6ef88,DAT_00b6ef8c);
    CDataStore_AppendU32(**(undefined4 **)(DAT_00b6ef54 + param_1 * 4));
    local_10[2] = 0;
    TheSendFanIn();
    puVar1 = (uint *)(*(int *)(DAT_00b6ef54 + param_1 * 4) + 0x148);
    *puVar1 = *puVar1 | 1;
    iVar2 = *(int *)(DAT_00b6ef54 + param_1 * 4);
    if ((*(int *)(iVar2 + 0x144) == 0) && (_DAT_0080297c < *(float *)(iVar2 + 0x14c))) {
      *(undefined4 *)(iVar2 + 0x14c) = 0x40400000;
    }
    FrameScript_SignalEvent();
    DAT_00b6efcc = 1;
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

