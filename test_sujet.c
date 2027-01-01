#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include "fonctions.h"

#include "add_int.h"

static void test_add_int(void)
{
    /* arrange : preparer les entrees */
    int a = 2;
    int b = 3;

    /* act : executer la fonction */
    int resultat = add_int(a, b);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(resultat, 5);
}

static void test_a_completer(void)
{
    /* arrange : preparer les entrees */

    /* act : appeler l'unite */

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(0, 0);
}

// cas general : valeurs positives, taille > 3
static void test_trois_plus_grandes_general(void)
{
    /* arrange : preparer les entrees */
    int valeurs[] = {4, 1, 9, 2, 7, 5};
    int taille = 6;
    int plus_grandes[3];

    /* act : appeler la fonction */
    int ret = trois_plus_grandes(valeurs, taille, plus_grandes);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(plus_grandes[0], 9);
    CU_ASSERT_EQUAL(plus_grandes[1], 7);
    CU_ASSERT_EQUAL(plus_grandes[2], 5);
}

// cas limites : doublons, taille minimale 3, valeurs négatives
static void test_trois_plus_grandes_limites(void)
{
    /* arrange : preparer les entrees (doublons + taille minimale 3 + negatifs) */
    int v1[] = {1, 2, 3};
    int r1[3];
    int v2[] = {5, 5, 2, 5, 1};
    int r2[3];
    int v3[] = {-10, -2, -5, -1};
    int r3[3];

    /* act : appeler la fonction */
    int ret1 = trois_plus_grandes(v1, 3, r1);
    int ret2 = trois_plus_grandes(v2, 5, r2);
    int ret3 = trois_plus_grandes(v3, 4, r3);

    /* assert : l'oracle */
    CU_ASSERT_EQUAL(ret1, 0);
    CU_ASSERT_EQUAL(r1[0], 3);
    CU_ASSERT_EQUAL(r1[1], 2);
    CU_ASSERT_EQUAL(r1[2], 1);

    CU_ASSERT_EQUAL(ret2, 0);
    CU_ASSERT_EQUAL(r2[0], 5);
    CU_ASSERT_EQUAL(r2[1], 5);
    CU_ASSERT_EQUAL(r2[2], 5);

    CU_ASSERT_EQUAL(ret3, 0);
    CU_ASSERT_EQUAL(r3[0], -1);
    CU_ASSERT_EQUAL(r3[1], -2);
    CU_ASSERT_EQUAL(r3[2], -5);
}

// cas d'erreur : pointeur NULL, taille < 3
static void test_trois_plus_grandes_erreurs(void)
{
    /* arrange : preparer les entrees */
    int valeurs[] = {1, 2};
    int plus_grandes[3];

    /* act : appeler la fonction avec des cas invalides */
    int ret_null_in = trois_plus_grandes(NULL, 3, plus_grandes);
    int ret_null_out = trois_plus_grandes(valeurs, 2, NULL);
    int ret_taille = trois_plus_grandes(valeurs, 2, plus_grandes);

    /* assert : l'oracle (code d'erreur attendu = 1) */
    CU_ASSERT_EQUAL(ret_null_in, 1);
    CU_ASSERT_EQUAL(ret_null_out, 1);
    CU_ASSERT_EQUAL(ret_taille, 1);
}

int main(void)
{
    CU_pSuite suite;
    unsigned int failures;

    if (CU_initialize_registry() != CUE_SUCCESS)
        return 1;

    suite = CU_add_suite("add_int", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "addition", test_add_int);


    suite = CU_add_suite("trois_plus_grandes", NULL, NULL);
    if (suite == NULL)
        return 1;
    CU_add_test(suite, "cas general", test_trois_plus_grandes_general); // cas general
    CU_add_test(suite, "cas limites", test_trois_plus_grandes_limites); // cas limites
    CU_add_test(suite, "cas erreurs", test_trois_plus_grandes_erreurs); // cas d'erreur

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    failures = CU_get_number_of_failures();
    CU_cleanup_registry();
    return failures == 0 ? 0 : 1;
}
