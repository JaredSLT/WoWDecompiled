
undefined4 __fastcall CONCAT31_CONCAT11_CONCAT31_CONCAT22(undefined4 param_1)

{
  ushort uVar1;
  int in_EAX;
  int iVar2;
  char *pcVar3;
  int unaff_EBX;
  int unaff_EBP;
  
  iVar2 = in_EAX + 1;
  iVar2 = CONCAT31((int3)((uint)iVar2 >> 8),
                   *(undefined1 *)(unaff_EBX + (uint)(byte)((char)iVar2 + (char)((uint)iVar2 >> 8)))
                  ) + 1;
  uVar1 = CONCAT11((char)((uint)iVar2 >> 8) + (char)((uint)param_1 >> 8),(char)iVar2);
  pcVar3 = (char *)(CONCAT31((int3)(CONCAT22((short)((uint)iVar2 >> 0x10),uVar1) >> 8),
                             *(undefined1 *)(unaff_EBX + (uVar1 & 0xff))) + 1);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  return *(undefined4 *)(unaff_EBP + 8);
}

