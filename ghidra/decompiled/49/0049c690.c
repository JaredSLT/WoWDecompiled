
undefined4 ChatChannel_IngestPendingUsers(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_90 [128];
  int local_10;
  int local_c;
  int local_8;
  
  TheCStringReader(local_90,0x80);
  iVar2 = SStr_CmpNI_2();
  if (iVar2 == 0) {
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x10);
    return 1;
  }
  TheByteReader(iVar2 + 0x90);
  CDataStore_ReadU32(&local_10);
  local_8 = 0;
  local_c = 0;
  if (0 < local_10) {
    do {
      piVar6 = (int *)0x0;
      piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x18,s___AUPENDINGUSERLIST___00844224,0xfffffffe,8);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)(iVar2 + 0x88);
      }
      else {
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar6 = piVar3;
      }
      iVar4 = *piVar3;
      if (iVar4 != 0) {
        uVar1 = piVar3[1];
        if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
          piVar5 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar4 + 4)));
        }
        else {
          piVar5 = (int *)(uVar1 & 0xfffffffe);
        }
        *piVar5 = iVar4;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
      iVar4 = *(int *)(iVar2 + 0x88);
      *piVar3 = iVar4;
      piVar3[1] = *(int *)(iVar4 + 4);
      *(int **)(iVar4 + 4) = piVar6;
      piVar5 = piVar6 + 2;
      *(int **)(iVar2 + 0x88) = piVar3;
      TheEightByteReader(piVar5);
      TheByteReader(piVar6 + 4);
      iVar4 = NameCache_GetOrQuery(*piVar5,piVar6[3],piVar5,ChatFrame_FlushPendingChat,0,0);
      if (iVar4 == 0) {
        local_8 = local_8 + 1;
      }
      local_c = local_c + 1;
    } while (local_c < local_10);
    if (local_8 != 0) {
      return 1;
    }
  }
  ChatChannel_FlushPendingUsers();
  return 1;
}

