
void __fastcall luaK_nil_ExtendOrEmit(int *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1[7] < param_1[6]) {
    puVar1 = (uint *)(*(int *)(*param_1 + 0xc) + -4 + param_1[6] * 4);
    uVar2 = *puVar1;
    if (((((byte)uVar2 & 0x3f) == 3) &&
        (uVar3 = uVar2 >> 0xf & 0x1ff, (int)(uint)*(byte *)((int)puVar1 + 3) <= param_2)) &&
       (param_2 <= (int)(uVar3 + 1))) {
      if (param_2 + -1 + param_3 <= (int)uVar3) {
        return;
      }
      *puVar1 = ((param_2 + -1 + param_3) * 0x8000 ^ uVar2) & 0xff8000 ^ uVar2;
      return;
    }
  }
  luaK_code_LsField8(param_2,param_2 + -1 + param_3,0);
  return;
}

