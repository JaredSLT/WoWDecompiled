
bool __fastcall CreateWindowExA_GxWindowClassD3d_StoreHwnd3894(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 uVar5;
  int iVar6;
  HMODULE pHVar7;
  int iVar8;
  HMONITOR hMonitor;
  BOOL BVar9;
  HWND hWnd;
  int iVar10;
  undefined4 unaff_EBX;
  char *unaff_retaddr;
  undefined4 uStack00000004;
  undefined4 *in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_00000030;
  undefined2 in_stack_00000034;
  undefined1 *in_stack_00000038;
  undefined4 in_stack_0000003c;
  LPVOID in_stack_00000044;
  
  LOCK();
  uVar2 = *param_1;
  *param_1 = unaff_EBX;
  UNLOCK();
  LOCK();
  uVar3 = *param_1;
  *param_1 = uVar2;
  UNLOCK();
  param_2 = param_2 & 0x88;
  LOCK();
  uVar2 = *param_1;
  *param_1 = uVar3;
  UNLOCK();
  LOCK();
  pcVar4 = *(char **)unaff_retaddr;
  *(uint *)unaff_retaddr =
       CONCAT22((short)((uint)uVar2 >> 0x10),
                CONCAT11((char)((uint)uVar2 >> 8) + param_2,(char)uVar2));
  UNLOCK();
  *(char **)unaff_retaddr = pcVar4;
  *unaff_retaddr = *unaff_retaddr + param_2;
  uVar5 = *in_stack_00000038;
  if ((byte)(param_2 + *pcVar4) < 0xfb) {
    *(int *)(in_stack_00000028 + -0x8170fb3) = *(int *)(in_stack_00000028 + -0x8170fb3) + -1;
    *(int *)(in_stack_00000028 + -0x30170fb3) = *(int *)(in_stack_00000028 + -0x30170fb3) + -1;
    *(int *)(in_stack_00000028 + -0x78170fb3) = *(int *)(in_stack_00000028 + -0x78170fb3) + -1;
    piVar1 = (int *)(CONCAT22((short)((uint)in_stack_00000030 >> 0x10),
                              CONCAT11((char)((uint)in_stack_00000030 >> 8),uVar5)) + 0x458bf44d);
    *piVar1 = *piVar1 + -1;
    uVar2 = *(undefined4 *)(in_stack_00000028 + -0x10);
    *in_stack_00000024 = in_stack_00000038;
    uVar3 = *(undefined4 *)(in_stack_00000028 + -8);
    in_stack_00000024[2] = in_stack_0000003c;
    in_stack_00000024[1] = uVar2;
    in_stack_00000024[3] = uVar3;
    return true;
  }
  *(char *)(in_stack_00000028 + -0x68ffa676) =
       *(char *)(in_stack_00000028 + -0x68ffa676) + (char)in_stack_0000003c;
  uStack00000004 = CONCAT31((int3)((uint)in_stack_00000030 >> 8),uRam1500598a);
  *(char *)(in_stack_00000028 + -0x75) =
       *(char *)(in_stack_00000028 + -0x75) + (char)in_stack_00000034;
  in(in_stack_00000034);
  *(LPVOID *)(in_stack_00000028 + -4) = in_stack_00000044;
  pHVar7 = GetModuleHandleA((LPCSTR)0x0);
  iVar6 = *(int *)(in_stack_00000028 + 8);
  *(HMODULE *)(in_stack_00000028 + -8) = pHVar7;
  if (*(char *)(iVar6 + 7) == '\0') {
    *(undefined4 *)(in_stack_00000028 + 8) = 0x86080000;
  }
  else {
    *(uint *)(in_stack_00000028 + 8) =
         (-(uint)(*(char *)(iVar6 + 9) != '\0') & 0x89310000) + 0x6cf0000;
    iVar8 = *(int *)(iVar6 + 0x10);
    if ((iVar8 != 0) && (*(int *)(iVar6 + 0x14) != 0)) {
      *(int *)(in_stack_00000028 + -0xc) = *(int *)(iVar6 + 0x14);
      *(undefined4 *)(in_stack_00000028 + -0x18) = 0;
      *(undefined4 *)(in_stack_00000028 + -0x14) = 0;
      *(int *)(in_stack_00000028 + -0x10) = iVar8;
      AdjustWindowRectEx((LPRECT)(in_stack_00000028 + -0x18),*(DWORD *)(in_stack_00000028 + 8),0,0);
      iVar8 = *(int *)(in_stack_00000028 + -0x14);
      iVar10 = *(int *)(in_stack_00000028 + -0xc);
      *(int *)(iVar6 + 0x10) =
           *(int *)(in_stack_00000028 + -0x10) - *(int *)(in_stack_00000028 + -0x18);
      *(int *)(iVar6 + 0x14) = iVar10 - iVar8;
    }
  }
  if (*(char *)(iVar6 + 7) != '\0') {
    if (*(char *)(iVar6 + 9) == '\0') {
      if (*(char *)(iVar6 + 7) != '\0') {
        *(undefined4 *)(in_stack_00000028 + -0x14) = 1;
        *(undefined4 *)(in_stack_00000028 + -0xc) = 1;
        *(undefined4 *)(in_stack_00000028 + -0x18) = 0;
        *(undefined4 *)(in_stack_00000028 + -0x10) = 0;
        hMonitor = MonitorFromRect((LPCRECT)(in_stack_00000028 + -0x18),2);
        *(undefined4 *)(in_stack_00000028 + -0x40) = 0x28;
        BVar9 = GetMonitorInfoA(hMonitor,(LPMONITORINFO)(in_stack_00000028 + -0x40));
        if (BVar9 == 0) {
          *(undefined4 *)(iVar6 + 0x30) = 0;
          *(undefined4 *)(iVar6 + 0x34) = 0;
        }
        else {
          uVar2 = *(undefined4 *)(in_stack_00000028 + -0x28);
          *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(in_stack_00000028 + -0x2c);
          *(undefined4 *)(iVar6 + 0x34) = uVar2;
        }
      }
    }
    else {
      *(undefined4 *)(iVar6 + 0x30) = 0;
      *(undefined4 *)(iVar6 + 0x34) = 0;
      iVar8 = GetSystemMetrics(0);
      *(int *)(iVar6 + 0x10) = iVar8;
      iVar8 = GetSystemMetrics(1);
      in_stack_00000044 = *(LPVOID *)(in_stack_00000028 + -4);
      *(int *)(iVar6 + 0x14) = iVar8;
    }
  }
  iVar8 = *(int *)(iVar6 + 0x10);
  iVar10 = *(int *)(iVar6 + 0x14);
  if (iVar8 == 0) {
    iVar8 = -0x80000000;
  }
  if (iVar10 == 0) {
    iVar10 = -0x80000000;
  }
  hWnd = CreateWindowExA(0x40000,"GxWindowClassD3d",s_World_of_Warcraft_0082e42c,
                         *(DWORD *)(in_stack_00000028 + 8),*(int *)(iVar6 + 0x30),
                         *(int *)(iVar6 + 0x34),iVar8,iVar10,(HWND)0x0,(HMENU)0x0,
                         *(HINSTANCE *)(in_stack_00000028 + -8),in_stack_00000044);
  *(HWND *)((int)in_stack_00000044 + 0x3894) = hWnd;
  if (hWnd != (HWND)0x0) {
    ShowWindow(hWnd,1);
  }
  return *(int *)((int)in_stack_00000044 + 0x3894) != 0;
}

