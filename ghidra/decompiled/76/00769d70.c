
void __thiscall CSimpleFrame_LoadLayers(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_2 + 4);
  do {
    if (iVar1 == 0) {
      return;
    }
    iVar4 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_Layer_00878710,0x7fffffff);
    if (iVar4 == 0) {
      pcVar5 = (char *)StrCmpStride8ReturnValue(s_level_008495a4);
      if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
        FrameXML_LookupDrawLayer();
      }
      for (iVar4 = *(int *)(iVar1 + 4); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x1c)) {
        iVar6 = SStr_CmpNI(*(undefined4 *)(iVar4 + 8),s_Texture_008786d8,0x7fffffff);
        if (iVar6 == 0) {
          iVar6 = FrameXML_NewSimpleTexture(param_3);
LAB_00769e66:
          CScriptRegion_SetParentLayerAndShow(param_1,2,*(undefined4 *)(iVar6 + 0xc4));
        }
        else {
          iVar6 = SStr_CmpNI(*(undefined4 *)(iVar4 + 8),s_FontString_008786cc,0x7fffffff);
          if (iVar6 == 0) {
            iVar6 = FrameXML_NewSimpleFontString(param_3);
            goto LAB_00769e66;
          }
          uVar2 = *(undefined4 *)(iVar4 + 8);
          uVar3 = *(undefined4 *)(iVar1 + 8);
          iVar6 = (**(code **)(*param_1 + 4))();
          if (iVar6 == 0) {
            pcVar5 = s_<unnamed>_0084c7f0;
          }
          else {
            pcVar5 = (char *)(**(code **)(*param_1 + 4))();
          }
          (**(code **)(*param_3 + 0xc))
                    (param_3,1,s_Frame__s__Unknown_child_node_in___008786e0,pcVar5,uVar3,uVar2);
        }
      }
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 8);
      uVar3 = *(undefined4 *)(param_2 + 8);
      iVar4 = (**(code **)(*param_1 + 4))();
      if (iVar4 == 0) {
        pcVar5 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar5 = (char *)(**(code **)(*param_1 + 4))();
      }
      (**(code **)(*param_3 + 0xc))
                (param_3,1,s_Frame__s__Unknown_child_node_in___008786e0,pcVar5,uVar3,uVar2);
    }
    iVar1 = *(int *)(iVar1 + 0x1c);
  } while( true );
}

