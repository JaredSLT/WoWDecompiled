
void __thiscall Tga_AppendAlpha(int param_1,undefined1 *param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar1 = (uint)*(ushort *)(param_1 + 0x16) * (uint)*(ushort *)(param_1 + 0x14);
  if (param_4 == (undefined1 *)0x0) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      Crt_Memmove_Alt(param_2,param_3,(int)(*(byte *)(param_1 + 0x18) + 7) >> 3);
      iVar2 = (int)(*(byte *)(param_1 + 0x18) + 7) >> 3;
      param_3 = param_3 + iVar2;
      param_2[iVar2] = 0xff;
      param_2 = param_2 + iVar2 + 1;
    }
  }
  else {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      Crt_Memmove_Alt(param_2,param_3,(int)(*(byte *)(param_1 + 0x18) + 7) >> 3);
      iVar2 = (int)(*(byte *)(param_1 + 0x18) + 7) >> 3;
      param_3 = param_3 + iVar2;
      param_2[iVar2] = *param_4;
      param_2 = param_2 + iVar2 + 1;
      param_4 = param_4 + 1;
    }
  }
  bVar3 = *(byte *)(param_1 + 0x19);
  *(byte *)(param_1 + 0x19) = bVar3 & 0xf8 | 8;
  bVar3 = *(char *)(param_1 + 0x18) + ('\b' - (bVar3 & 0xf));
  *(byte *)(param_1 + 0x18) = bVar3;
  *(uint *)(param_1 + 0x3c) =
       ((int)(bVar3 + 7) >> 3) * (uint)*(ushort *)(param_1 + 0x16) *
       (uint)*(ushort *)(param_1 + 0x14);
  return;
}

