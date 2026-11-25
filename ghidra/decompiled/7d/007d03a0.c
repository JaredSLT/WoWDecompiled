
void __fastcall Outline_TransformPoints8(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar1 = uVar2 + *(short *)(param_1 + 2) * 8;
  for (; uVar2 < uVar1; uVar2 = uVar2 + 8) {
    FT_Vector_Transform();
  }
  return;
}

