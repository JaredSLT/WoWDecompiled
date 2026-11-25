
void __fastcall CharComponent_ReplaceTexSlot8(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar3 = *(int *)(param_1 + 0x24);
  cVar1 = B4231c_IndexInBounds(0,0,iVar3);
  if (cVar1 != '\0') {
    iVar3 = *(int *)(*(int *)(*(int *)(DAT_00b4231c + 4 +
                                      (*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18) * 2) *
                                      0x28) + 8) + iVar3 * 4);
    if ((iVar3 < 0) || (DAT_00c0df70 < iVar3)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00c0df6c + iVar3 * 4);
    }
    pcVar4 = *(char **)(iVar3 + 0x1c);
    pcVar5 = DAT_00b422f0;
    if (*pcVar4 != '\0') {
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        *pcVar5 = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(3,0,0,0,0,0,1,0);
      iVar3 = Texture_LoadTgaOrBlp(*puVar2,1,0);
      if (iVar3 != 0) {
        M2Model_ReplaceTexture(8,iVar3);
        Fastcall_ReleaseAndDeleteAtZero();
      }
    }
  }
  return;
}

