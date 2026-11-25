
void __fastcall switchD_007003a3::switchdataD_00700710(uint *param_1,int param_2,int param_3)

{
  uint in_EAX;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  char *unaff_EBX;
  uint *unaff_EDI;
  
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | in_EAX;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  uVar1 = CONCAT31((int3)(in_EAX >> 8),(char)in_EAX + *unaff_EBX);
  *param_1 = *param_1 | (uint)param_1;
  *(uint *)((int)param_1 * 2) = *(uint *)((int)param_1 * 2) | uVar1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  puVar2 = (uint *)(uVar1 + 0x6090909);
  *unaff_EDI = *unaff_EDI | (uint)puVar2;
  *puVar2 = *puVar2 | (uint)param_1;
  if ((int)param_1[7] < (int)param_1[6]) {
    puVar2 = (uint *)(*(int *)(*param_1 + 0xc) + -4 + param_1[6] * 4);
    uVar1 = *puVar2;
    if (((((byte)uVar1 & 0x3f) == 3) &&
        (uVar3 = uVar1 >> 0xf & 0x1ff, (int)(uint)*(byte *)((int)puVar2 + 3) <= param_2)) &&
       (param_2 <= (int)(uVar3 + 1))) {
      if (param_2 + -1 + param_3 <= (int)uVar3) {
        return;
      }
      *puVar2 = ((param_2 + -1 + param_3) * 0x8000 ^ uVar1) & 0xff8000 ^ uVar1;
      return;
    }
  }
  luaK_code_LsField8(param_2,param_2 + -1 + param_3,0);
  return;
}

