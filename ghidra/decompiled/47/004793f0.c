
void __thiscall CharComponent_ApplyCacheSlot6Flag40(int param_1,int param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(&DAT_00803c10 + param_2 * 0x28);
  if (param_2 == 6) {
    cVar1 = CharComponent_SectionPresent(param_3,0);
    if (cVar1 != '\0') {
      uVar2 = 3;
      *(undefined1 *)(param_1 + 10) = 1;
    }
  }
  else if (param_2 == 3) {
    cVar1 = CharComponent_SectionPresent(param_3,2);
    if (cVar1 != '\0') {
      uVar2 = 4;
      *(undefined1 *)(param_1 + 10) = 1;
    }
  }
  else if ((param_2 == 5) && (cVar1 = CharComponent_SectionPresent(param_3,2), cVar1 != '\0')) {
    if (*(int *)(param_1 + 0x4b4) == 0) {
LAB_00479476:
      uVar2 = 4;
    }
    else {
      cVar1 = CharComponent_SectionPresent(*(int *)(param_1 + 0x4b4),2);
      uVar2 = 3;
      if (cVar1 == '\0') goto LAB_00479476;
    }
    *(undefined1 *)(param_1 + 10) = 1;
  }
  if (param_4 == '\0') {
    CACHEENTRY_ReleaseSlot228AndClear248(6,uVar2);
    if (param_2 == 3) {
      cVar1 = CharComponent_SectionPresent(*(undefined4 *)(param_1 + 0x4bc),2);
      if (cVar1 != '\0') {
        CACHEENTRY_ReleaseSlot228AndClear248(6,3);
        CACHEENTRY_ReplaceSlot228IfKeyDiffers(6,*(undefined4 *)(param_1 + 0x4bc),4);
      }
      param_3 = *(undefined4 *)(param_1 + 0x4c0);
      cVar1 = CharComponent_SectionPresent(param_3,0);
      if (cVar1 == '\0') goto LAB_0047950d;
      uVar2 = 3;
    }
    else {
      if (param_2 != 5) goto LAB_0047950d;
      param_3 = *(undefined4 *)(param_1 + 0x4bc);
      cVar1 = CharComponent_SectionPresent(param_3,2);
      if (cVar1 == '\0') goto LAB_0047950d;
      uVar2 = 4;
    }
  }
  CACHEENTRY_ReplaceSlot228IfKeyDiffers(6,param_3,uVar2);
LAB_0047950d:
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x40;
  return;
}

