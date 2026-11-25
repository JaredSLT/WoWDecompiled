
void __thiscall Unit_BindFieldViewAndStoreOffset(int param_1,byte *param_2,undefined4 param_3,int param_4,int param_5)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  undefined4 unaff_EBX;
  int unaff_EDI;
  int iVar4;
  bool bVar5;
  undefined1 *unaff_retaddr;
  
  bVar3 = (byte)((uint)unaff_EBX >> 8);
  bVar5 = CARRY1(bRam00000000,bVar3);
  bRam00000000 = bRam00000000 + bVar3;
  bVar3 = ((byte)param_1 & 0x1f) % 9;
  uVar1 = CONCAT11(bVar5,*unaff_retaddr);
  uVar1 = uVar1 >> bVar3 | uVar1 << 9 - bVar3;
  *unaff_retaddr = (char)uVar1;
  bVar2 = (byte)param_1 + 1;
  bVar3 = (bVar2 & 0x1f) % 9;
  uVar1 = CONCAT11((uVar1 & 0x100) != 0,*unaff_retaddr);
  uVar1 = uVar1 >> bVar3 | uVar1 << 9 - bVar3;
  *unaff_retaddr = (char)uVar1;
  bVar3 = (bVar2 & 0x1f) % 9;
  uVar1 = CONCAT11((uVar1 & 0x100) != 0,*unaff_retaddr);
  uVar1 = uVar1 >> bVar3 | uVar1 << 9 - bVar3;
  *unaff_retaddr = (char)uVar1;
  bVar3 = (bVar2 & 0x1f) % 9;
  uVar1 = CONCAT11((uVar1 & 0x100) != 0,*param_2);
  uVar1 = uVar1 >> bVar3 | uVar1 << 9 - bVar3;
  *param_2 = (byte)uVar1;
  iVar4 = unaff_EDI + -1;
  bVar3 = (bVar2 & 0x1f) % 9;
  *param_2 = (byte)(CONCAT11((uVar1 & 0x100) != 0,*param_2) >> bVar3) | *param_2 << 9 - bVar3;
  Unit_C_BindFieldView(param_4,param_5);
  *(int *)(param_1 + 0xe69) = param_4 + 0x2f0;
  iVar4 = FieldBind_ReturnThreePlusA7(iVar4);
  *(int *)(param_1 + 0xe6d) = param_5 + iVar4 * 4;
  return;
}

