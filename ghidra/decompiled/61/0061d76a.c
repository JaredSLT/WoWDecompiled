
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CONCAT31_SQRT_Unit_C_StoreModelField180_Unit_C_StoreModelField180_Unit_C_StoreMo(undefined4 param_1,int param_2)

{
  char *pcVar1;
  float fVar2;
  char cVar3;
  char in_stack_0000001c;
  int in_stack_00000030;
  char in_stack_00000034;
  int in_stack_00000040;
  int in_stack_00000054;
  int in_stack_00000058;
  undefined4 in_stack_0000005c;
  int in_stack_00000078;
  undefined4 uStack00000088;
  float fStack0000008c;
  char *in_stack_00000090;
  float fStack00000094;
  char *in_stack_00000098;
  int *in_stack_0000009c;
  
  *(char *)(param_2 + -0x29) = *(char *)(param_2 + -0x29) + in_stack_0000001c;
  *(char *)(in_stack_00000030 + -0x29) = *(char *)(in_stack_00000030 + -0x29) + in_stack_00000034;
  pcVar1 = (char *)(in_stack_00000040 + 0x61 + in_stack_00000054 * 8);
  *pcVar1 = *pcVar1 + (char)in_stack_00000058;
  *(char *)(in_stack_00000058 + -0x29) =
       *(char *)(in_stack_00000058 + -0x29) + (char)((uint)in_stack_0000005c >> 8);
  *(char *)(in_stack_00000078 + -0x29) =
       *(char *)(in_stack_00000078 + -0x29) + (char)((uint)in_stack_00000078 >> 8);
  *(char *)in_stack_0000009c = (char)*in_stack_0000009c + (char)in_stack_0000009c;
  *in_stack_0000009c = (int)(*in_stack_0000009c + (int)in_stack_0000009c);
  cVar3 = (char)in_stack_0000009c + *in_stack_00000090;
  *in_stack_00000098 = *in_stack_00000098 + cVar3;
  iRam55900405 = iRam55900405 + CONCAT31((int3)((uint)in_stack_0000009c >> 8),cVar3);
  fStack00000094 = *(float *)(in_stack_00000098 + 0x30) - *(float *)(in_stack_00000098 + 0x24);
  fStack0000008c = _DAT_0080c85c;
  if ((in_stack_00000098[0x38] & 8U) != 0) {
    fStack0000008c = _DAT_007ffa24;
  }
  fStack0000008c = *(float *)(in_stack_00000098 + 0x1c) * fStack0000008c;
  fVar2 = (*(float *)(in_stack_00000098 + 0x2c) - *(float *)(in_stack_00000098 + 0x20)) *
          (*(float *)(in_stack_00000098 + 0x2c) - *(float *)(in_stack_00000098 + 0x20)) +
          fStack00000094 * fStack00000094 +
          (*(float *)(in_stack_00000098 + 0x34) - *(float *)(in_stack_00000098 + 0x28)) *
          (*(float *)(in_stack_00000098 + 0x34) - *(float *)(in_stack_00000098 + 0x28));
  if (fStack0000008c * fStack0000008c <= fVar2) {
    return;
  }
  fStack0000008c = SQRT(fVar2) / fStack0000008c;
  if (fStack0000008c < DAT_007ffd74) {
    fStack0000008c = 0.0;
    uStack00000088 = 0x61d819;
    Unit_C_StoreModelField180();
    return;
  }
  if (fStack0000008c <= _DAT_007ff9d8) {
    fStack0000008c =
         (_DAT_0080297c - (fStack0000008c + fStack0000008c)) * fStack0000008c * fStack0000008c;
    uStack00000088 = 0x61d862;
    Unit_C_StoreModelField180();
    return;
  }
  fStack0000008c = 1.0;
  uStack00000088 = 0x61d83f;
  Unit_C_StoreModelField180();
  return;
}

