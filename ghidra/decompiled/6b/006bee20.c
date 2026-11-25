
void __fastcall GxBatch_Upload145PosPairs170(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)CGxDevice_CallVfuncA8();
  puVar3 = (undefined4 *)(param_1 + 0x170);
  iVar4 = 0x91;
  do {
    *puVar2 = puVar3[0x1b3];
    puVar2[1] = puVar3[0x1b4];
    puVar2[2] = puVar3[0x1b5];
    puVar2[3] = *puVar3;
    puVar2[4] = puVar3[1];
    puVar1 = puVar3 + 2;
    puVar3 = puVar3 + 3;
    iVar4 = iVar4 + -1;
    puVar2[5] = *puVar1;
    puVar2 = puVar2 + 6;
  } while (iVar4 != 0);
  CGxDevice_VtableAcThenSetByte1c();
  return;
}

