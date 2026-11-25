
undefined4 __fastcall Outline_CopyPtsTagsContsOrErr6(short *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((((param_1 != (short *)0x0) && (param_2 != (short *)0x0)) && (param_1[1] == param_2[1])) &&
     (*param_1 == *param_2)) {
    puVar4 = *(undefined4 **)(param_1 + 2);
    puVar5 = *(undefined4 **)(param_2 + 2);
    for (iVar2 = ((int)param_1[1] & 0x1fffffffU) << 1; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    sVar1 = param_1[1];
    puVar4 = *(undefined4 **)(param_1 + 4);
    puVar5 = *(undefined4 **)(param_2 + 4);
    for (uVar3 = (uint)(int)sVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar3 = (int)sVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    sVar1 = *param_1;
    puVar4 = *(undefined4 **)(param_1 + 6);
    puVar5 = *(undefined4 **)(param_2 + 6);
    for (uVar3 = ((int)sVar1 & 0x7fffffffU) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar2 = ((int)sVar1 & 1U) << 1; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_1 + 8) & 0xfffffffe | *(uint *)(param_2 + 8) & 1;
    return 0;
  }
  return 6;
}

