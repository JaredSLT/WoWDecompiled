
void __fastcall ChunkDoodad_FillAndLink110(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint local_8;
  
  if (DAT_00ca82c4 != (code *)0x0) {
    puVar6 = *(undefined4 **)(param_1 + 0xf30);
    local_8 = 0;
    if (*(int *)(*(int *)(param_1 + 0xf08) + 0x5c) != 0) {
      do {
        iVar3 = PoolAlloc_ZeroSlots3To5And14();
        *(undefined4 *)(iVar3 + 4) = *puVar6;
        *(undefined4 *)(iVar3 + 8) = puVar6[1];
        *(undefined4 *)(iVar3 + 0xc) = puVar6[2];
        *(undefined4 *)(iVar3 + 0x10) = puVar6[3];
        *(undefined4 *)(iVar3 + 0x14) = puVar6[4];
        *(undefined4 *)(iVar3 + 0x18) = puVar6[5];
        *(undefined4 *)(iVar3 + 0x1c) = puVar6[6];
        *(undefined4 *)(iVar3 + 0x20) = puVar6[7];
        *(uint *)(iVar3 + 0x24) = (uint)*(ushort *)(puVar6 + 8);
        *(uint *)(iVar3 + 0x28) = (uint)*(ushort *)((int)puVar6 + 0x22);
        *(uint *)(iVar3 + 0x2c) = (uint)*(ushort *)(puVar6 + 9);
        *(uint *)(iVar3 + 0x30) = (uint)*(ushort *)(puVar6 + 10);
        *(uint *)(iVar3 + 0x34) = (uint)*(ushort *)((int)puVar6 + 0x2a);
        *(uint *)(iVar3 + 0x38) = (uint)*(ushort *)(puVar6 + 0xb);
        *(uint *)(iVar3 + 0x3c) = (uint)*(ushort *)((int)puVar6 + 0x2e);
        *(uint *)(iVar3 + 0x40) = (uint)*(byte *)((int)puVar6 + 0x26);
        *(uint *)(iVar3 + 0x44) = (uint)*(byte *)((int)puVar6 + 0x27);
        *(uint *)(iVar3 + 0x48) = (uint)*(ushort *)(puVar6 + 0xc);
        *(uint *)(iVar3 + 0x4c) = (uint)*(ushort *)((int)puVar6 + 0x32);
        if (iVar3 == 0) {
          piVar5 = (int *)(param_1 + 0x110);
        }
        else {
          piVar5 = (int *)(*(int *)(param_1 + 0x10c) + iVar3);
        }
        iVar1 = *piVar5;
        if (iVar1 != 0) {
          uVar2 = piVar5[1];
          if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
            piVar4 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
          }
          else {
            piVar4 = (int *)(uVar2 & 0xfffffffe);
          }
          *piVar4 = iVar1;
          *(int *)(*piVar5 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
        }
        iVar1 = *(int *)(param_1 + 0x110);
        *piVar5 = iVar1;
        piVar5[1] = *(int *)(iVar1 + 4);
        *(int *)(iVar1 + 4) = iVar3;
        *(int **)(param_1 + 0x110) = piVar5;
        (*DAT_00ca82c4)();
        local_8 = local_8 + 1;
        puVar6 = puVar6 + 0xd;
      } while (local_8 < *(uint *)(*(int *)(param_1 + 0xf08) + 0x5c));
    }
  }
  return;
}

