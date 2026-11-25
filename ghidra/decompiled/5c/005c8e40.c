
void __thiscall CGxStringBatch_InsertFontDescBy44(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  
  uVar1 = *(uint *)(param_2 + 0x44);
  if (*(uint *)(param_1 + 0x30) != 0xffffffff) {
    puVar4 = *(uint **)(*(int *)(param_1 + 0x28) + (*(uint *)(param_1 + 0x30) & uVar1) * 0xc + 8);
    if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
      puVar4 = (uint *)0x0;
    }
    for (; (((uint)puVar4 & 1) == 0 && (puVar4 != (uint *)0x0));
        puVar4 = *(uint **)((int)puVar4 +
                           *(int *)(*(int *)(param_1 + 0x28) +
                                   (uVar1 & *(uint *)(param_1 + 0x30)) * 0xc) + 4)) {
      if ((*puVar4 == uVar1) && (puVar4[5] == uVar1)) goto LAB_005c8eef;
    }
  }
  if (*(int *)(param_1 + 0x30) == -1) {
    CGxStringBatch_ResizeFontDescTo4();
  }
  uVar5 = *(uint *)(param_1 + 0x30) & uVar1;
  iVar2 = FontDescHash_RehashIfChainOver13(uVar5);
  if (iVar2 != 0) {
    uVar5 = *(uint *)(param_1 + 0x30) & uVar1;
  }
  puVar4 = (uint *)(**(code **)(*(int *)(param_1 + 0xc) + 4))
                             (*(int *)(param_1 + 0x28) + uVar5 * 0xc,0,0);
  FontDesc_SpliceLink(puVar4,2,0);
  *puVar4 = uVar1;
  puVar4[5] = uVar1;
  puVar4[6] = uVar1;
LAB_005c8eef:
  puVar6 = (uint *)(puVar4[7] + param_2);
  if (*(int *)(puVar4[7] + param_2) != 0) {
    puVar3 = (uint *)CGxString_DecodePoolNext(0xffffffff);
    *puVar3 = *puVar6;
    *(uint *)(*puVar6 + 4) = puVar6[1];
    *puVar6 = 0;
    puVar6[1] = 0;
  }
  uVar1 = puVar4[8];
  *puVar6 = uVar1;
  puVar6[1] = *(uint *)(uVar1 + 4);
  *(int *)(uVar1 + 4) = param_2;
  puVar4[8] = (uint)puVar6;
  return;
}

