
void CGxuLight_FreeGlobalLists(void)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  CLightList_DrainOrRelinkBuckets(0);
  while (((uVar2 = DAT_00c2a69c, (DAT_00c2a69c & 1) == 0 && (DAT_00c2a69c != 0)) &&
         (DAT_00c2a69c != 0))) {
    CLightList_DrainAndUnlink();
    CLightList_UnlinkTwoEmbedded();
    SMem3_FreeLockedAlways1(uVar2,s___AUCLightList___0085f428,0xfffffffe,0);
  }
  while (((uVar2 = DAT_00c2a664, (DAT_00c2a664 & 1) == 0 && (DAT_00c2a664 != 0)) &&
         (DAT_00c2a664 != 0))) {
    CLightList_DrainAndUnlink();
    RetOnly_257();
    CGxuLight_UnlinkListNode();
    CGxuLight_UnlinkListNode();
    SMem3_FreeLockedAlways1(uVar2,s___AUCGxuLight___0085f478,0xfffffffe,0);
  }
  while (((uVar2 = DAT_00c2a6f0, (DAT_00c2a6f0 & 1) == 0 && (DAT_00c2a6f0 != 0)) &&
         (DAT_00c2a6f0 != 0))) {
    CLightList_UnlinkOwnerNode();
    piVar1 = (int *)(uVar2 + 0xc);
    if (*(int *)(uVar2 + 0xc) != 0) {
      piVar3 = (int *)CGxuLight_LinkNextMasked(0xffffffff);
      *piVar3 = *piVar1;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar2 + 0x10);
      *piVar1 = 0;
      *(undefined4 *)(uVar2 + 0x10) = 0;
    }
    SMem3_FreeLockedAlways1(uVar2,s___AVCGxuLightLink___0085f45c,0xfffffffe,0);
  }
  return;
}

