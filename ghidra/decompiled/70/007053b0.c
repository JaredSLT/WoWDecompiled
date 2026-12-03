
void __thiscall FrameScript_EventObject_Resize(uint *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  void **ppvVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint local_18;
  uint local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_28;
  local_10 = ExceptionList;
  if (param_2 != param_1[1]) {
    if (param_2 == 0) {
      ExceptionList = &local_10;
      FrameScript_EventObject_Release();
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      ExceptionList = local_10;
      return;
    }
    uVar2 = param_1[2];
    local_14 = param_2;
    ExceptionList = &local_10;
    ppvVar3 = &local_10;
    if (param_2 < param_1[1]) {
      do {
        FrameScript_ClearEventObject();
        local_14 = local_14 + 1;
        ppvVar3 = ExceptionList;
      } while (local_14 < param_1[1]);
    }
    ExceptionList = ppvVar3;
    *param_1 = param_2;
    uVar4 = SMem3_ReallocCopyZeroTail(uVar2,param_2 << 4,s___AVFrameScript_EventObject___00872990,0xfffffffe,0x10
                        );
    param_1[2] = uVar4;
    if (uVar4 == 0) {
      uVar4 = SMem3_AllocThenZeroIfFlag8(param_2 << 4,s___AVFrameScript_EventObject___00872990,0xfffffffe,0);
      param_1[2] = uVar4;
      if (uVar2 != 0) {
        local_18 = param_2;
        if (param_1[1] <= param_2) {
          local_18 = param_1[1];
        }
        local_14 = 0;
        if (local_18 != 0) {
          do {
            iVar7 = local_14 * 0x10;
            local_8 = 0;
            if ((undefined4 *)(param_1[2] + iVar7) != (undefined4 *)0x0) {
              *(undefined4 *)(param_1[2] + iVar7) = *(undefined4 *)(iVar7 + uVar2);
              FrameScript_EventObject_CopyTail(iVar7 + 4 + uVar2);
            }
            local_8 = 0xffffffff;
            FrameScript_ClearEventObject();
            local_14 = local_14 + 1;
          } while (local_14 < local_18);
        }
        SMem3_FreeLockedAlways1(uVar2,s___AVFrameScript_EventObject___00872990,0xfffffffe,0);
      }
    }
    uVar2 = param_1[1];
    if (uVar2 < param_2) {
      iVar6 = uVar2 << 4;
      iVar7 = param_2 - uVar2;
      do {
        puVar5 = (undefined4 *)(param_1[2] + iVar6);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar1 = puVar5 + 2;
          *puVar1 = 0;
          puVar5[3] = 0;
          *puVar1 = puVar1;
          puVar5[1] = 0;
          puVar5[3] = (uint)puVar1 | 1;
        }
        iVar6 = iVar6 + 0x10;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    param_1[1] = param_2;
  }
  ExceptionList = local_10;
  return;
}

