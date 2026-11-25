
void ObjectMgr_LogRemembering(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = RawGuidLookup(param_1,param_2);
  if (iVar1 != 0) {
    switch(*(undefined4 *)(*(int *)(iVar1 + 8) + 8)) {
    case 1:
      GuardNonNullIndexLt4(0x20);
      return;
    case 3:
      GuardNonNullIndexLt4(0x20);
      return;
    case 7:
      GuardNonNullIndexLt4(0x20);
      return;
    case 9:
      GuardNonNullIndexLt4(0x20);
      return;
    case 0x19:
      GuardNonNullIndexLt4(0x20);
      return;
    case 0x21:
      GuardNonNullIndexLt4(0x20);
      return;
    case 0x41:
      GuardNonNullIndexLt4(0x20);
      return;
    case 0x81:
      GuardNonNullIndexLt4(0x20);
    }
  }
  return;
}

