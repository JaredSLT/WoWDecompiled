
undefined4 __fastcall TerrainLayer_Return1UnlessSlotProbe0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint local_c;
  int *local_8;
  
  uVar3 = 1;
  local_c = 0;
  if (*(int *)(param_1 + 0x138) != 0) {
    local_8 = (int *)(param_1 + 0x128);
    do {
      uVar1 = (uint)*(ushort *)(*local_8 + 10);
      if (((uVar1 != 0xffff) && ((int)uVar1 <= DAT_00c0dc64)) &&
         (piVar4 = *(int **)(DAT_00c0dc60 + uVar1 * 4), piVar4 != (int *)0x0)) {
        iVar5 = 4;
        do {
          piVar4 = piVar4 + 1;
          if ((*piVar4 != -1) && (iVar2 = CDetailDoodad_RequireChildrenOrLoadNoDXT(), iVar2 == 0)) {
            uVar3 = 0;
          }
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      local_c = local_c + 1;
      local_8 = local_8 + 1;
    } while (local_c < *(uint *)(param_1 + 0x138));
  }
  return uVar3;
}

