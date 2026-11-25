
undefined4 __fastcall Ret_OrBaseField_4a8_OrZero(uint param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  uint *unaff_EBX;
  
  *(byte *)unaff_EBX = (byte)*unaff_EBX | (byte)param_1;
  uVar1 = param_1 | *unaff_EBX | *(uint *)(param_1 | *unaff_EBX) | *unaff_EBX | *param_2;
  switch(param_3) {
  case 1:
    if (*(undefined4 **)(uVar1 + 0x4a8) != (undefined4 *)0x0) {
      return **(undefined4 **)(uVar1 + 0x4a8);
    }
    break;
  case 3:
    if (*(undefined4 **)(uVar1 + 0x4ac) != (undefined4 *)0x0) {
      return **(undefined4 **)(uVar1 + 0x4ac);
    }
    break;
  case 4:
    if (*(undefined4 **)(uVar1 + 0x4b0) != (undefined4 *)0x0) {
      return **(undefined4 **)(uVar1 + 0x4b0);
    }
    break;
  case 5:
  case 0x14:
    if (*(undefined4 **)(uVar1 + 0x4b4) != (undefined4 *)0x0) {
      return **(undefined4 **)(uVar1 + 0x4b4);
    }
    break;
  case 6:
    if (*(undefined4 **)(uVar1 + 0x4b8) != (undefined4 *)0x0) {
      return **(undefined4 **)(uVar1 + 0x4b8);
    }
    break;
  case 7:
    if (*(undefined4 **)(uVar1 + 0x4bc) != (undefined4 *)0x0) {
      return **(undefined4 **)(uVar1 + 0x4bc);
    }
    break;
  case 8:
    if (*(undefined4 **)(uVar1 + 0x4c0) != (undefined4 *)0x0) {
      return **(undefined4 **)(uVar1 + 0x4c0);
    }
    break;
  case 9:
    if (*(undefined4 **)(uVar1 + 0x4c4) != (undefined4 *)0x0) {
      return **(undefined4 **)(uVar1 + 0x4c4);
    }
    break;
  case 10:
    if (*(undefined4 **)(uVar1 + 0x4c8) != (undefined4 *)0x0) {
      return **(undefined4 **)(uVar1 + 0x4c8);
    }
    break;
  case 0xd:
  case 0x11:
  case 0x15:
  case 0x1a:
    if (*(undefined4 **)(uVar1 + 0x4d8) != (undefined4 *)0x0) {
      return **(undefined4 **)(uVar1 + 0x4d8);
    }
    break;
  case 0xe:
  case 0x16:
  case 0x17:
    if (*(undefined4 **)(uVar1 + 0x4dc) != (undefined4 *)0x0) {
      return **(undefined4 **)(uVar1 + 0x4dc);
    }
    break;
  case 0x10:
    if (*(undefined4 **)(uVar1 + 0x4d0) != (undefined4 *)0x0) {
      return **(undefined4 **)(uVar1 + 0x4d0);
    }
    break;
  case 0x13:
    if (*(undefined4 **)(uVar1 + 0x4cc) != (undefined4 *)0x0) {
      return **(undefined4 **)(uVar1 + 0x4cc);
    }
  }
  return 0;
}

