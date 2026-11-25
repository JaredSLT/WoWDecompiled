
int __fastcall FT_Add_Module(int *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  bool bVar7;
  uint local_14;
  int *local_10;
  byte *local_c;
  int *local_8;
  
  if (param_1 == (int *)0x0) {
    return 0x21;
  }
  if (param_2 == (byte *)0x0) {
    return 6;
  }
  if (0x20000 < *(int *)(param_2 + 0x10)) {
    return 4;
  }
  local_14 = 0;
  local_c = param_2;
  local_8 = param_1;
  if (param_1[3] != 0) {
    piVar5 = param_1 + 4;
    do {
      local_10 = (int *)*piVar5;
      pbVar2 = *(byte **)(*local_10 + 8);
      pbVar6 = *(byte **)(param_2 + 8);
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_007cecd4:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_007cecd9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_007cecd4;
        pbVar2 = pbVar2 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_007cecd9:
      if (iVar3 == 0) {
        if (*(int *)(param_2 + 0xc) <= *(int *)(*local_10 + 0xc)) {
          return 5;
        }
        FT_RemoveRendererOrErr21Or22();
        break;
      }
      local_14 = local_14 + 1;
      piVar5 = piVar5 + 1;
    } while (local_14 < (uint)param_1[3]);
  }
  iVar3 = *local_8;
  if (0xf < (uint)local_8[3]) {
    return 0x30;
  }
  iVar4 = FT_Mem_AllocZero(&local_10);
  piVar5 = local_10;
  if (iVar4 == 0) {
    local_10[1] = (int)local_8;
    local_10[2] = iVar3;
    *local_10 = (int)local_c;
    if ((*local_c & 2) != 0) {
      iVar3 = Renderer_AddNodeForFaceFormat();
      if (iVar3 != 0) goto LAB_007cedb1;
      iVar4 = 0;
    }
    if ((*(byte *)*piVar5 & 4) != 0) {
      local_8[0x17] = (int)piVar5;
    }
    if (((*(byte *)*piVar5 & 1) != 0) && (piVar5[5] = *piVar5, (*(uint *)*piVar5 & 0x200) == 0)) {
      iVar3 = FT_Mem_AllocSetOwner();
      if (iVar3 != 0) goto LAB_007cedb1;
      iVar4 = 0;
    }
    if (*(code **)(local_c + 0x18) != (code *)0x0) {
      iVar3 = (**(code **)(local_c + 0x18))();
      if (iVar3 != 0) {
LAB_007cedb1:
        if (((*(uint *)*piVar5 & 1) != 0) && ((*(uint *)*piVar5 & 0x200) == 0)) {
          Outline_ReleaseBuffersThenFree();
        }
        if (((*(byte *)*piVar5 & 2) != 0) && (piVar5[0xf] != 0)) {
          (**(code **)(*(int *)(piVar5[5] + 0x38) + 0x14))();
        }
        FT_Mem_FreeAndClear();
        return iVar3;
      }
      iVar4 = 0;
    }
    local_8[local_8[3] + 4] = (int)piVar5;
    local_8[3] = local_8[3] + 1;
  }
  return iVar4;
}

