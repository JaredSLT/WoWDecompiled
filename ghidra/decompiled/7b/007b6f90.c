
void __fastcall PtrArray110_ReleaseEachNonNull(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x110);
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x114) + uVar2 * 4) != 0) {
        Fastcall_ReleaseAndDeleteAtZero();
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return;
}

