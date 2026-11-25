
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall CSimpleHTML_ParseDocument(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  
  if ((DAT_00cf4f8c & 1) == 0) {
    DAT_00cf4f8c = DAT_00cf4f8c | 1;
    TSList_InitSelfSentinel();
    _DAT_00cf4f74 = 8;
    TSLink_InitSelfSentinelPlus4();
    _DAT_00cf4f80 = 0;
    DAT_00cf4f70 = &PTR_FUN_007ffa10;
    Crt_AtexitMapOnexitResult(thunk_CStatus_Dtor_UnlinkList_Alt4);
  }
  piVar5 = param_3;
  if (param_3 == (int *)0x0) {
    piVar5 = (int *)&DAT_00cf4f70;
  }
  CSimpleHTML_FreeContentNodes();
  param_3._3_1_ = '\0';
  SStr_Len(param_2);
  iVar2 = XMLTree_Parse();
  if (iVar2 == 0) {
    param_3._3_1_ = '\0';
  }
  else {
    iVar2 = XmlLoad_GetFirstField();
    iVar3 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),&DAT_0087a938,0x7fffffff);
    if (iVar3 == 0) {
      for (iVar2 = *(int *)(iVar2 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
        iVar3 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),&DAT_0087a930,0x7fffffff);
        if (iVar3 == 0) {
          param_3._3_1_ = '\x01';
          CSimpleHTML_LoadBodyChildren(iVar2,piVar5);
          break;
        }
        uVar1 = *(undefined4 *)(iVar2 + 8);
        iVar3 = (**(code **)(*param_1 + 4))();
        if (iVar3 == 0) {
          pcVar4 = s_<unnamed>_0084c7f0;
        }
        else {
          pcVar4 = (char *)(**(code **)(*param_1 + 4))();
        }
        (**(code **)(*piVar5 + 0xc))
                  (piVar5,1,s_Frame__s__Unknown_element_type____0087a8fc,pcVar4,uVar1);
      }
    }
    else {
      uVar1 = *(undefined4 *)(iVar2 + 8);
      iVar2 = (**(code **)(*param_1 + 4))();
      if (iVar2 == 0) {
        pcVar4 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar4 = (char *)(**(code **)(*param_1 + 4))();
      }
      (**(code **)(*piVar5 + 0xc))
                (piVar5,1,s_Frame__s__Unknown_element_type____0087a8c8,pcVar4,uVar1);
    }
    XMLTree_FreeDocument();
    if (param_3._3_1_ != '\0') goto LAB_0078a50d;
  }
  CSimpleHTML_AddFontStringContent(param_2,0,1);
LAB_0078a50d:
  param_1[0xdc] = 1;
  return param_3._3_1_;
}

