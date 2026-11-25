
void __fastcall Aabb_RaiseZAlongPlus20(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    while (uVar1 != 0) {
      Aabb_RaiseZOrCopyMinMaxPair();
      uVar1 = *(uint *)(uVar1 + 0x18);
      if ((uVar1 & 1) != 0) {
        return;
      }
      if (uVar1 == 0) {
        return;
      }
    }
  }
  return;
}

