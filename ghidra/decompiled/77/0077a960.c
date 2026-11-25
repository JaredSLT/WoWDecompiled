
void __fastcall CSimpleEditBox_CreateHighlightTexture(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  int local_8;
  
  if (*(int *)(param_1 + 0x3d4) == 0) {
    local_8 = param_1;
    iVar1 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = CSimpleTexture_ConstructFullQuad(param_1,3,1);
    }
    *(undefined4 *)(param_1 + 0x3d4) = uVar2;
    local_8 = -0xdfdff0;
    CSimpleFrame_SetSolidTextureCC(&local_8);
    CSimpleFrame_SetFieldD0OrLayer(3);
    iVar1 = *(int *)(*(int *)(param_1 + 0x3d4) + 0x24);
    fVar3 = (float10)FontString_ReturnE4OrStoreLineH(1);
    (**(code **)(iVar1 + 0x18))((float)fVar3);
  }
  return;
}

