
void __thiscall CharComponent_SetField2cLoadSection1(int param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 0x3c) == '\0') &&
     (*(int *)(param_1 + 0x24) <
      *(int *)(*(int *)(DAT_00b4231c + 4 +
                       (*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18) * 2) * 0x28) + 4))) {
    cVar1 = B4231c_IndexInBounds(1,param_2,*(int *)(param_1 + 0x24));
    if (cVar1 != '\0') {
      *(undefined4 *)(param_1 + 0x2c) = param_2;
      CharComponent_CacheSectionTexAndOrBit(1,0,param_2,*(undefined4 *)(param_1 + 0x24),9);
      CharComponent_CacheSectionTexAndOrBit(1,1,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x24),8);
      if (param_3 != '\0') {
        CharComponent_CacheSectionTexAndOrBit(3,1,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x20),9);
        CharComponent_CacheSectionTexAndOrBit(3,2,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x20),8);
      }
    }
  }
  return;
}

