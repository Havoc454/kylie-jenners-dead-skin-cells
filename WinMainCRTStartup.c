/* 0x1456a1ec8 | high confidence
 * Initializes the security cookie, runs CRT initializer tables and TLS callbacks, and passes the application's return code to the runtime exit path.
 */

/* Initializes the security cookie, runs CRT initializer tables and TLS callbacks, and passes the
   application's return code to the runtime exit path.
   Identification: high (reviewed) */

ulonglong WinMainCRTStartup(void)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  longlong *plVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong unaff_RBX;
  
  __security_init_cookie();
  cVar3 = __scrt_initialize_crt(1);
  if (cVar3 == '\0') {
    __scrt_fastfail(7);
  }
  else {
    bVar2 = false;
    uVar4 = __scrt_acquire_startup_lock();
    unaff_RBX = CONCAT71((int7)(unaff_RBX >> 8),uVar4);
    if (iRam0000000146e04e38 != 1) {
      if (iRam0000000146e04e38 == 0) {
        iRam0000000146e04e38 = 1;
        iVar6 = Import__initterm_e_145f406d0(&UNK_1467919e8,&UNK_146791a08);
        if (iVar6 != 0) {
          return 0xff;
        }
        Import__initterm_145f406c0(&UNK_14678f680,&UNK_146791958);
        iRam0000000146e04e38 = 2;
      }
      else {
        bVar2 = true;
      }
      __scrt_release_startup_lock(uVar4);
      plVar8 = (longlong *)GetAddress_145f41000_1456a1fcc();
      if ((*plVar8 != 0) && (cVar3 = __scrt_is_nonwritable_in_current_image(plVar8), cVar3 != '\0'))
      {
        (*(code *)PTR__guard_dispatch_icall_14678f658)(0,2);
      }
      plVar8 = (longlong *)GetAddress_145f42b50_1456a1fd4();
      if ((*plVar8 != 0) && (cVar3 = __scrt_is_nonwritable_in_current_image(plVar8), cVar3 != '\0'))
      {
        Import__register_thread_local_exe_atexit_callback_145f406f0(*plVar8);
      }
      uVar5 = __scrt_get_show_window_mode();
      uVar9 = Import__get_narrow_winmain_command_line_145f40690();
      uVar7 = GameWinMain(&IMAGE_DOS_HEADER_140000000,0,uVar9,uVar5);
      unaff_RBX = (ulonglong)uVar7;
      cVar3 = __scrt_is_managed_app();
      if (cVar3 != '\0') {
        if (!bVar2) {
          Import__cexit_145f40650();
        }
        __scrt_uninitialize_crt(1,0);
        return unaff_RBX;
      }
      goto code_r0x0001456a1eb5;
    }
  }
  __scrt_fastfail(7);
code_r0x0001456a1eb5:
  Import_exit_145f405f0(unaff_RBX & 0xffffffff);
  Import__exit_145f40680(unaff_RBX & 0xffffffff);
  pcVar1 = (code *)swi(3);
  uVar10 = (*pcVar1)();
  return uVar10;
}

