
/* WARNING: Unable to track spacebase fully for stack */

undefined4 __fastcall SetCapture_Or_DAT_00884e1c(uint param_1,uint *param_2)

{
  uint uVar1;
  byte bVar2;
  undefined4 in_EAX;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  byte *unaff_EBX;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 unaff_EBP;
  uint *unaff_ESI;
  undefined4 unaff_EDI;
  uint *puVar6;
  
  *unaff_ESI = (uint)(&stack0x00000000 + *unaff_ESI);
  iVar3 = CONCAT22((short)((uint)in_EAX >> 0x10),
                   CONCAT11((char)((uint)in_EAX >> 8) + (byte)*unaff_ESI,(char)in_EAX));
  iVar3 = iVar3 + *(int *)(iVar3 + 0x26260706);
  *(byte *)unaff_ESI = (byte)*unaff_ESI | (byte)((uint)iVar3 >> 8);
  *param_2 = *param_2 | param_1;
  uVar1 = *(uint *)(param_1 + 0x11100f0e);
  bVar5 = (byte)param_2;
  puVar6 = (uint *)CONCAT31((int3)((uint)param_2 >> 8),bVar5 + *unaff_EBX);
  bVar2 = (byte)iVar3 + 0x26;
  *(byte *)unaff_ESI =
       (byte)*unaff_ESI &
       (byte)(CONCAT31((int3)((uint)iVar3 >> 8),bVar2 + CARRY1(bVar5,*unaff_EBX)) + 0x19181716 +
              (uint)(0xd9 < (byte)iVar3 || CARRY1(bVar2,CARRY1(bVar5,*unaff_EBX))) >> 8);
  *puVar6 = *puVar6 & (uint)&stack0x00000000;
  uVar7 = (uint)&stack0x00000000 & *unaff_ESI;
  *(undefined4 *)(uVar7 - 4) = unaff_EBP;
  *(uint **)(uVar7 - 8) = unaff_ESI;
  *(undefined4 *)(uVar7 - 0xc) = unaff_EDI;
  *(uint *)(uVar7 - 0x10) = uVar7 + 4;
  *(undefined4 *)(uVar7 - 0x14) = 0x42dba7;
  iVar3 = WndMsg_MapMouseToButtonCode();
  puVar8 = (undefined1 *)(uVar7 - 0xc);
  if (iVar3 == 0) {
    return 0;
  }
  if (DAT_00884e1c == 0) {
    *(uint *)(uVar7 - 0x10) = param_1 | uVar1;
    puVar8 = (undefined1 *)(uVar7 - 0x14);
    *(undefined4 *)(uVar7 - 0x14) = 0x42dbc1;
    SetCapture(*(HWND *)(uVar7 - 0x10));
  }
  uVar1 = *(uint *)(uVar7 + 4);
  DAT_00884e1c = DAT_00884e1c | uVar1;
  *(undefined4 *)(puVar8 + -4) = 9;
  *(uint *)(puVar8 + -8) = uVar1;
  *(undefined4 *)(puVar8 + -0xc) = 0x42dbde;
  uVar4 = ServerLink_PushCursorReturnXButton();
  if (*(undefined4 **)(uVar7 + 8) != (undefined4 *)0x0) {
    **(undefined4 **)(uVar7 + 8) = uVar4;
  }
  return 1;
}

