
undefined4 __fastcall Store_State_16b4_And_Masked_16b0(int param_1,undefined4 param_2,ushort param_3)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x16b4) = param_2;
    *(ushort *)(*(int *)(param_1 + 0x1c) + 0x16b0) =
         (short)(1 << ((byte)param_2 & 0x1f)) - 1U & param_3;
    return 0;
  }
  return 0xfffffffe;
}

