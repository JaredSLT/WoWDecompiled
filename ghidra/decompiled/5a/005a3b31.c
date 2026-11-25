
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall Code_01020305(int param_1,int *param_2)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  int unaff_EBX;
  
  *param_2 = *param_2 + in_EAX;
  piVar1 = (int *)(unaff_EBX + in_EAX + _DAT_05050505);
  *piVar1 = *piVar1 + in_EAX + _DAT_05050505;
  uVar2 = *(byte *)(param_1 + 0xf) / 3;
  if (7 < uVar2) {
    uVar2 = 8;
  }
  return ((int)(uVar2 * 3) >> 3) * (uint)*(ushort *)(param_1 + 0xd) + *(byte *)(param_1 + 8) + 0x12;
}

