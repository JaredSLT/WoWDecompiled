
int __fastcall Outline_CopyGrownPointsThenAdvance(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  sVar1 = *(short *)(param_2 + 0x14);
  uVar3 = (uint)sVar1;
  sVar2 = *(short *)(param_2 + 0x16);
  uVar8 = (uint)sVar2;
  iVar4 = Outline_GrowPointsAndContours(uVar3);
  if (iVar4 == 0) {
    puVar7 = *(undefined4 **)(param_2 + 0x18);
    puVar9 = *(undefined4 **)(param_1 + 0x18);
    for (iVar5 = (uVar8 & 0x1fffffff) << 1; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    puVar7 = *(undefined4 **)(param_2 + 0x1c);
    puVar9 = *(undefined4 **)(param_1 + 0x1c);
    for (uVar6 = uVar8 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar6 = uVar8 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    puVar7 = *(undefined4 **)(param_2 + 0x20);
    puVar9 = *(undefined4 **)(param_1 + 0x20);
    for (uVar6 = (uVar3 & 0x7fffffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar3 = uVar3 * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    if ((*(char *)(param_1 + 0x10) != '\0') && (*(char *)(param_2 + 0x10) != '\0')) {
      puVar7 = *(undefined4 **)(param_2 + 0x30);
      puVar9 = *(undefined4 **)(param_1 + 0x30);
      for (iVar5 = (uVar8 & 0x1fffffff) << 1; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
    }
    *(short *)(param_1 + 0x16) = sVar2;
    *(short *)(param_1 + 0x14) = sVar1;
    Outline_AdvanceEndPtrs();
  }
  return iVar4;
}

