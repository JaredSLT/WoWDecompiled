
void __fastcall FontFace_Unpack104PadExtents80(int param_1,undefined4 param_2)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = (**(code **)(param_1 + 0x1f8))(param_2,0);
  if ((iVar3 == 0) && (iVar3 = FT_Stream_UnpackFieldsByCodes(param_1 + 0x104), iVar3 == 0)) {
    if (*(short *)(param_1 + 0x118) == 0) {
      *(undefined2 *)(param_1 + 0x118) = 0x40;
    }
    *(uint *)(param_1 + 0x10) = (uint)*(ushort *)(param_1 + 0x108);
    uVar2 = *(ushort *)(param_1 + 0x10a);
    if (uVar2 < *(ushort *)(param_1 + 0x10e)) {
      uVar2 = *(ushort *)(param_1 + 0x10e);
    }
    **(ushort **)(param_1 + 0x80) = uVar2;
    uVar2 = *(ushort *)(param_1 + 0x10c);
    if (uVar2 < *(ushort *)(param_1 + 0x110)) {
      uVar2 = *(ushort *)(param_1 + 0x110);
    }
    *(ushort *)(*(int *)(param_1 + 0x80) + 2) = uVar2;
    iVar3 = (uint)*(ushort *)(param_1 + 0x122) + (uint)*(ushort *)(param_1 + 0x120);
    *(int *)(param_1 + 0x124) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x124) = 0x10;
    }
    **(short **)(param_1 + 0x80) = **(short **)(param_1 + 0x80) + 8;
    psVar1 = (short *)(*(int *)(param_1 + 0x80) + 2);
    *psVar1 = *psVar1 + 4;
  }
  return;
}

