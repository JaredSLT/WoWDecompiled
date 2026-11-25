
undefined2 __fastcall M2Model_LookupU16OrFFFF(uint param_1,uint *param_2)

{
  if (*param_2 <= param_1) {
    return 0xffff;
  }
  return *(undefined2 *)(param_2[1] + param_1 * 2);
}

