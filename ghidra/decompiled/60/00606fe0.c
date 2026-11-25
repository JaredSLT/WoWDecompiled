
void __fastcall FieldC7c_ReplaceViaDescriptorCreate(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc7c) != 0) {
    FontGlyph_UnlinkClearThenPushFreelist();
  }
  uVar1 = DescriptorCreate();
  *(undefined4 *)(param_1 + 0xc7c) = uVar1;
  return;
}

