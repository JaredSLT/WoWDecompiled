
void __thiscall CharComponent_SetField20RefreshHair(int param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int iVar2;
  
  cVar1 = B4231c_IndexInBounds(3,*(undefined4 *)(param_1 + 0x34),param_2);
  if (cVar1 != '\0') {
    iVar2 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x20) = param_2;
    if ((iVar2 < 0) || (DAT_00c0dee4 < iVar2)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(DAT_00c0dee0 + iVar2 * 4);
    }
    if (((*(int *)(param_1 + 0x1c) == 0) && (*(int *)(param_1 + 0x34) == 0)) &&
       ((*(byte *)(iVar2 + 4) & 8) != 0)) {
      CharComponent_ReplaceTexSlot6(1);
    }
    CharComponent_ReplaceTexSlot6(*(undefined4 *)(param_1 + 0x34));
    if (*(char *)(param_1 + 0x3c) == '\0') {
      if (param_3 != '\0') {
        CharComponent_CacheSectionTexAndOrBit(3,1,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x20),9);
        CharComponent_CacheSectionTexAndOrBit(3,2,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x20),8);
      }
      CharComponent_CacheSectionTexAndOrBit(2,0,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x20),9);
      CharComponent_CacheSectionTexAndOrBit(2,1,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x20),8);
    }
  }
  return;
}

