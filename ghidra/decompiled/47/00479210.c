
void __thiscall CharComponent_ApplyCacheSlot1Flag2(int param_1,int param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = CharComponent_SectionPresent(param_3,0);
  uVar2 = *(undefined4 *)(&DAT_00803bfc + param_2 * 0x28);
  if (param_2 == 8) {
    if (cVar1 != '\0') {
      uVar2 = 6;
    }
  }
  else if ((param_2 == 3) && (cVar1 != '\0')) {
    uVar2 = 5;
  }
  if (param_4 != '\0') {
    CACHEENTRY_ReplaceSlot228IfKeyDiffers(1,param_3,uVar2);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 2;
    return;
  }
  CACHEENTRY_ReleaseSlot228AndClear248(1,uVar2);
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 2;
  return;
}

