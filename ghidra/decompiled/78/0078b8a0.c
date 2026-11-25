
void __thiscall CSimpleColorSelect_SetValueTexture(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_8;
  
  puVar1 = param_2;
  puVar2 = *(undefined4 **)(param_1 + 800);
  if (param_2 != puVar2) {
    local_8 = param_1;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
      iVar3 = HTEXTURE_CreateUnique(1,2,*puVar2,param_1 + 0x334,FillOrExportTable_cf4f98,s_ValueTexture_0087aa40,0);
      CSimpleFrame_SetTextureRefCC(iVar3);
      param_2 = (undefined4 *)0xffffffff;
      local_8 = -0x1000000;
      CSimpleTexture_SetGradientFourVerts(1,&local_8,&param_2);
      CScriptRegion_SetParentLayerAndShow(param_1,2,1);
      if (iVar3 != 0) {
        Fastcall_ReleaseAndDeleteAtZero();
      }
    }
    *(undefined4 **)(param_1 + 800) = puVar1;
    ColorSelect_HsvPackThenExpandRect();
  }
  return;
}

