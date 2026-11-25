
uint CMapObj_HitQueryUnless48(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  
  uVar1 = Collide_RecordIfEnabled(param_1,0);
  if (uVar1 == 0) {
    return 0;
  }
  if ((*(byte *)(uVar1 + 0x10) & 0x48) != 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = WmoTri_BlendVertexColorBary(param_2,param_3,param_4,param_5);
  return uVar1;
}

