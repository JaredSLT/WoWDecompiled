
void __fastcall CMissile_ApplyMissReasonFlags(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  if ((uVar1 & 1) == 0) {
    switch(*(undefined4 *)(param_1 + 0x48)) {
    case 1:
    case 3:
    case 6:
      *(uint *)(param_1 + 0x38) = uVar1 | 8;
      return;
    case 2:
    case 7:
    case 8:
      *(uint *)(param_1 + 0x38) = uVar1 | 0x20;
      return;
    case 4:
      *(undefined4 *)(param_1 + 0x48) = 9;
      *(uint *)(param_1 + 0x38) = uVar1 | 0x40;
      return;
    case 5:
      *(uint *)(param_1 + 0x38) = uVar1 | 0x10;
      return;
    case 0xb:
      *(uint *)(param_1 + 0x38) = uVar1 | 0x80;
    }
  }
  return;
}

