
void __thiscall CSimpleHTML_LoadBodyChildren(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  for (iVar1 = *(int *)(param_2 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
    iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),&DAT_0087a994,0x7fffffff);
    if (iVar3 == 0) {
      CSimpleHTML_LoadTextNode(iVar1,1,param_3);
    }
    else {
      iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),&DAT_0087a990,0x7fffffff);
      if (iVar3 == 0) {
        CSimpleHTML_LoadTextNode(iVar1,2,param_3);
      }
      else {
        iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),&DAT_0087a98c,0x7fffffff);
        if (iVar3 == 0) {
          CSimpleHTML_LoadTextNode(iVar1,3,param_3);
        }
        else {
          iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),&DAT_0087a988,0x7fffffff);
          if (iVar3 == 0) {
            CSimpleHTML_LoadTextNode(iVar1,0,param_3);
          }
          else {
            iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),&DAT_0087a984,0x7fffffff);
            if (iVar3 == 0) {
              CSimpleHTML_AddFontStringContent(&DAT_00835144,0,1);
            }
            else {
              iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),&PTR_DAT_0087a980,0x7fffffff);
              if (iVar3 == 0) {
                CSimpleHTML_LoadTextureNode(iVar1,param_3);
              }
              else {
                uVar2 = *(undefined4 *)(iVar1 + 8);
                iVar3 = (**(code **)(*param_1 + 4))();
                if (iVar3 == 0) {
                  pcVar4 = s_<unnamed>_0084c7f0;
                }
                else {
                  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
                }
                (**(code **)(*param_3 + 0xc))
                          (param_3,1,s_Frame__s__Unknown_element_type____0087a95c,pcVar4,uVar2);
              }
            }
          }
        }
      }
    }
  }
  return;
}

