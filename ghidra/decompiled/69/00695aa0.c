
void __fastcall CMapObj_SpawnDoodadsOrFlag8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)(param_2 + 0x144) != 0) {
    do {
      uVar6 = (uint)*(ushort *)(*(int *)(param_2 + 0xe8) + local_8 * 2);
      iVar2 = Find14cRangeIndexIf1d4(uVar6);
      if (((iVar2 == 0) || (iVar2 == *(int *)(param_3 + 0x124))) &&
         (iVar2 = CMapDoodadDef_FindOrSpawnSetColor(*(int *)(param_1 + 0x150) +
                               *(int *)(*(int *)(param_1 + 0x154) + uVar6 * 0x28),
                               *(int *)(param_3 + 0x7c) + 1,param_3 + 0x94), iVar2 != 0)) {
        iVar3 = MapObj_AllocNodeInc0eLink1c();
        *(int *)(iVar3 + 8) = param_4;
        iVar1 = *(int *)(*(int *)(param_4 + 0xa8) + iVar3);
        piVar4 = (int *)(*(int *)(param_4 + 0xa8) + iVar3);
        if (iVar1 != 0) {
          uVar6 = piVar4[1];
          if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
            piVar5 = (int *)((int)piVar4 + (uVar6 - *(int *)(iVar1 + 4)));
          }
          else {
            piVar5 = (int *)(uVar6 & 0xfffffffe);
          }
          *piVar5 = iVar1;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
        }
        iVar1 = *(int *)(param_4 + 0xac);
        *piVar4 = iVar1;
        piVar4[1] = *(int *)(iVar1 + 4);
        *(int *)(iVar1 + 4) = iVar3;
        *(int **)(param_4 + 0xac) = piVar4;
        if (((*(byte *)(param_4 + 0xc) & 2) == 0) || ((*(ushort *)(iVar2 + 0xc) & 4) != 0)) {
          *(undefined4 *)(iVar2 + 0xa4) = 0x3f800000;
          *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) & 0xfffd | 4;
        }
        else {
          *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) | 2;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_2 + 0x144));
  }
  *(byte *)(param_4 + 0xc) = *(byte *)(param_4 + 0xc) | 8;
  return;
}

