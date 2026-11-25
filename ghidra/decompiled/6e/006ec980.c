
void __thiscall LightningObject_FillBoltTimes(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  undefined4 *puVar6;
  short sVar7;
  int iVar8;
  
  iVar2 = thunk_ServerLink_TruncTickOrTsc();
  iVar3 = 0;
  iVar5 = 0;
  sVar7 = 0;
  if (0 < param_4) {
    puVar6 = (undefined4 *)(param_3 + -8 + param_4 * 8);
    do {
      psVar4 = (short *)(*(int *)(param_1 + 0x20) + iVar3);
      psVar4[1] = -1;
      *psVar4 = -1;
      psVar4[6] = -1;
      psVar4[7] = -1;
      iVar1 = *(int *)(param_1 + 0x10);
      *(undefined4 *)(iVar1 + 8 + iVar5 * 8) = *puVar6;
      *(undefined4 *)(iVar1 + 0xc + iVar5 * 8) = puVar6[1];
      iVar8 = *(int *)(param_5 + 0x18) * iVar5 + iVar2;
      *(int *)(psVar4 + 2) = iVar8;
      iVar1 = *(int *)(param_5 + 0x14);
      *psVar4 = sVar7;
      sVar7 = (short)iVar5 + 1;
      *(int *)(psVar4 + 4) = iVar1 + iVar8;
      psVar4[1] = sVar7;
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 0x10;
      puVar6 = puVar6 + -2;
    } while (iVar5 < param_4);
  }
  return;
}

