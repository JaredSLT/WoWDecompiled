
undefined4 __fastcall CopyEntry164_Stride10_OrErr6(int param_1,uint param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  
  uVar1 = 6;
  if ((((param_3 != (undefined2 *)0x0) && (param_1 != 0)) && ((*(byte *)(param_1 + 8) & 8) != 0)) &&
     (param_2 < *(ushort *)(param_1 + 0x158))) {
    puVar2 = (undefined2 *)(param_2 * 0x10 + *(int *)(param_1 + 0x164));
    *param_3 = *puVar2;
    param_3[1] = puVar2[1];
    param_3[2] = puVar2[2];
    param_3[3] = puVar2[3];
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(puVar2 + 6);
    *(uint *)(param_3 + 6) = (uint)(ushort)puVar2[4];
    uVar1 = 0;
  }
  return uVar1;
}

