
int __fastcall Minimap_ClaimFreeDatedSlot(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((*(byte *)(param_1 + 0x94) & 2) == 0) {
      *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 2;
      return param_1;
    }
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 0xa4;
  } while (uVar1 < 0x200);
  return 0;
}

