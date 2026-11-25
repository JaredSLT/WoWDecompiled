
void __fastcall OsGuiWnd_DestroyAndFreeHotkeys(byte *param_1,byte *param_2)

{
  char *pcVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int in_EAX;
  undefined3 uVar6;
  byte *pbVar5;
  byte *unaff_EBX;
  
  uVar6 = (undefined3)((uint)(in_EAX + -1) >> 8);
  bVar3 = (byte)(in_EAX + -1) | *unaff_EBX | *unaff_EBX;
  pcVar1 = (char *)(CONCAT31(uVar6,bVar3) + -0x27ffbcf6);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  bVar4 = unaff_EBX[1];
  param_2[0x1c00430a] = param_2[0x1c00430a] + (char)(unaff_EBX + 2);
  pbVar5 = (byte *)((CONCAT31(uVar6,(bVar3 | bVar4) + 0xb) | *(uint *)(unaff_EBX + 2)) ^ 0xb);
  bVar4 = (byte)pbVar5;
  *pbVar5 = *pbVar5 + bVar4;
  *param_1 = *param_1 | bVar4;
  *param_2 = *param_2 | bVar4;
  *pbVar5 = *pbVar5 | (byte)param_1;
  unaff_EBX[3] = unaff_EBX[3] | bVar4;
  pbVar5[0x8080806] = pbVar5[0x8080806] | bVar4;
  *(undefined ***)param_1 = &PTR_FUN_00801818;
  if (*(int *)(param_1 + 8) == 0) {
    OsGuiPointer_Release();
    DestroyWindow(*(HWND *)(param_1 + 0x14));
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 != 0) {
    OsGuiMenu_FreeHotkeys();
    SMem3_FreeLockedAlways1(iVar2,s_delete_0082e1f8,0xffffffff);
  }
  return;
}

