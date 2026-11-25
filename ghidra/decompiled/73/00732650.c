
undefined4 __fastcall Copy_ZStream_State_1ba8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if ((((param_1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) &&
      (puVar7 = (undefined4 *)param_2[7], puVar7 != (undefined4 *)0x0)) &&
     (((code *)param_2[8] != (code *)0x0 && (param_2[9] != 0)))) {
    puVar1 = (undefined4 *)(*(code *)param_2[8])(0x1ba8);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xfffffffc;
    }
    puVar2 = (undefined4 *)0x0;
    if (puVar7[0xb] != 0) {
      puVar2 = (undefined4 *)(*(code *)param_2[8])(1);
      if (puVar2 == (undefined4 *)0x0) {
        (*(code *)param_2[9])();
        return 0xfffffffc;
      }
    }
    puVar5 = param_1;
    for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar5 = puVar7;
    puVar8 = puVar1;
    for (iVar3 = 0x6ea; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar1[0x11] = puVar1 + ((puVar7[0x11] - (int)puVar7) + -0x528 >> 2) + 0x14a;
    puVar1[0x12] = puVar1 + ((puVar7[0x12] - (int)puVar7) + -0x528 >> 2) + 0x14a;
    puVar1[0x19] = puVar1 + ((puVar7[0x19] - (int)puVar7) + -0x528 >> 2) + 0x14a;
    if (puVar2 != (undefined4 *)0x0) {
      uVar6 = 1 << ((byte)puVar7[7] & 0x1f);
      puVar7 = (undefined4 *)puVar7[0xb];
      puVar5 = puVar2;
      for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar5 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    }
    puVar1[0xb] = puVar2;
    param_1[7] = puVar1;
    return 0;
  }
  return 0xfffffffe;
}

