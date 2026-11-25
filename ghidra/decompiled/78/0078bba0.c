
void __fastcall ColorSelect_HsvPackThenExpandRect(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 800) != 0) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    ColorSelect_HsvToRgb();
    ColorSelect_PackRgbToBgra(&local_10);
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = 0;
    uVar1 = 0;
    CSimpleTexture_GpuObjectIfCc(0,0,0,0);
    CGxDevice_ExpandRectIfDevOrErr57(uVar1,uVar2,uVar3,uVar4);
  }
  return;
}

