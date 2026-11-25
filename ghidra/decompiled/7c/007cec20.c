
undefined4 __fastcall Renderer_RenderOrErr6IfNull(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 6;
  }
  uVar1 = Renderer_RenderUnlessBitsTag(param_2);
  return uVar1;
}

