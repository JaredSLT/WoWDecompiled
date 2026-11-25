
void __thiscall CharComponent_SetField34RefreshHair(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = B4231c_IndexInBounds(3,param_2,*(undefined4 *)(param_1 + 0x20));
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x34) = param_2;
    uVar2 = C0df78_LookupPositiveCount();
    *(undefined4 *)(param_1 + 0x144) = uVar2;
    if (*(char *)(param_1 + 0x3c) == '\0') {
      CharComponent_CacheSectionTexAndOrBit(3,1,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x20),9);
      CharComponent_CacheSectionTexAndOrBit(3,2,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x20),8);
    }
    CharComponent_SetField20RefreshHair(*(undefined4 *)(param_1 + 0x20),0);
    *(undefined1 *)(param_1 + 8) = 1;
    *(undefined1 *)(param_1 + 10) = 1;
  }
  return;
}

