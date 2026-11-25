
longlong __fastcall Wnd14_SendMessageA_CutCopyPasteUndo(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  uint *unaff_EBX;
  byte in_CF;
  
  uVar3 = (in_EAX - *unaff_EBX) - (uint)in_CF;
  uVar1 = (uint)(in_EAX < *unaff_EBX || in_EAX - *unaff_EBX < (uint)in_CF);
  uVar2 = uVar3 - *unaff_EBX;
  uVar4 = uVar2 - uVar1;
  uVar1 = (uint)(uVar3 < *unaff_EBX || uVar2 < uVar1);
  uVar2 = uVar4 - *unaff_EBX;
  uVar3 = uVar2 - uVar1;
  *(char *)unaff_EBX =
       ((char)*unaff_EBX + -0x43) -
       (uVar3 < *unaff_EBX || uVar3 - *unaff_EBX < (uint)(uVar4 < *unaff_EBX || uVar2 < uVar1));
  *(char *)(param_1 + 0x5500431b) = *(char *)(param_1 + 0x5500431b) + (char)param_1;
  switch(param_3) {
  case 0:
    SendMessageA(*(HWND *)(param_1 + 0x14),0x300,0,0);
    return CONCAT44(extraout_EDX,1);
  case 1:
    SendMessageA(*(HWND *)(param_1 + 0x14),0x301,0,0);
    return CONCAT44(extraout_EDX_00,1);
  case 2:
    SendMessageA(*(HWND *)(param_1 + 0x14),0x302,0,0);
    return CONCAT44(extraout_EDX_02,1);
  case 3:
    SendMessageA(*(HWND *)(param_1 + 0x14),0x303,0,0);
    return CONCAT44(extraout_EDX_01,1);
  case 4:
    DlgCtrl_EditSelectAll(&stack0x00000000);
    return CONCAT44(extraout_EDX_03,1);
  case 5:
    SendMessageA(*(HWND *)(param_1 + 0x14),199,0,0);
    return CONCAT44(extraout_EDX_04,1);
  default:
    return (ulonglong)(param_2 + 3) << 0x20;
  }
}

