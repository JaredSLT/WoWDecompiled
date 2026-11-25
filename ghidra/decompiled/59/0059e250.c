
void __thiscall NvTexShader_ApplyStageCullAndPrev(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  int local_14 [4];
  
  glTexEnvi(0x86de,0x86df,*param_1);
  uVar1 = 0;
  do {
    local_14[uVar1] = (-(uint)(*(char *)((int)param_1 + uVar1 + 4) != '\0') & 0xfffffffb) + 0x206;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  glTexEnviv(0x86de,0x86e0,local_14);
  glTexEnvi(0x86de,0x86d9,param_1[2]);
  if (param_1[3] - 0x84c0 < param_2) {
    glTexEnvi(0x86de,0x86e4,param_1[3]);
  }
  return;
}

