
undefined1 * XML_GetBuffer(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  
  iVar2 = param_1;
  iVar10 = *(int *)(param_1 + 0x20);
  if (iVar10 - *(int *)(param_1 + 0x1c) < param_2) {
    iVar1 = *(int *)(param_1 + 8);
    iVar9 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18);
    iVar3 = *(int *)(param_1 + 0x18) - iVar1;
    iVar5 = iVar3;
    if (0x400 < iVar3) {
      iVar5 = 0x400;
    }
    iVar12 = iVar9 + param_2 + iVar5;
    if (iVar10 - iVar1 < iVar12) {
      iVar10 = iVar10 - *(int *)(param_1 + 0x18);
      if (iVar10 == 0) {
        iVar10 = 0x400;
      }
      do {
        iVar10 = iVar10 * 2;
      } while (iVar10 < iVar12);
      puVar4 = (undefined4 *)(**(code **)(param_1 + 0xc))(iVar10);
      if (puVar4 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x11c) = 1;
        return (undefined1 *)0x0;
      }
      iVar1 = *(int *)(param_1 + 0x18);
      *(undefined1 **)(param_1 + 0x20) = (undefined1 *)((int)puVar4 + iVar10);
      if (iVar1 != 0) {
        param_1 = iVar1 - *(int *)(param_1 + 8);
        if (0x400 < param_1) {
          param_1 = 0x400;
        }
        uVar7 = (*(int *)(iVar2 + 0x1c) - iVar1) + param_1;
        puVar11 = (undefined4 *)(iVar1 - param_1);
        puVar13 = puVar4;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar13 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar13 = (undefined4 *)((int)puVar13 + 1);
        }
        (**(code **)(iVar2 + 0x14))(*(undefined4 *)(iVar2 + 8));
        puVar6 = (undefined1 *)
                 ((int)puVar4 + *(int *)(iVar2 + 0x1c) + (param_1 - *(int *)(iVar2 + 0x18)));
        *(undefined4 **)(iVar2 + 8) = puVar4;
        *(undefined1 **)(iVar2 + 0x1c) = puVar6;
        *(undefined1 **)(iVar2 + 0x18) = (undefined1 *)(param_1 + (int)puVar4);
        return puVar6;
      }
      *(undefined4 **)(param_1 + 8) = puVar4;
      *(undefined1 **)(param_1 + 0x1c) = (undefined1 *)(*(int *)(param_1 + 0x1c) + (int)puVar4);
      *(undefined4 **)(param_1 + 0x18) = puVar4;
    }
    else if (iVar5 < iVar3) {
      iVar3 = iVar3 - iVar5;
      Crt_Memmove_Alt(iVar1,iVar1 + iVar3,iVar9 + iVar5);
      puVar6 = (undefined1 *)(*(int *)(param_1 + 0x1c) - iVar3);
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - iVar3;
      *(undefined1 **)(param_1 + 0x1c) = puVar6;
      return puVar6;
    }
  }
  return *(undefined1 **)(param_1 + 0x1c);
}

