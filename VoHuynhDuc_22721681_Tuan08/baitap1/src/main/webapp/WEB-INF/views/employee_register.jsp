<%@ page language="java" contentType="text/html; UTF-8" %>
<%@ taglib prefix="form" uri="http://www.springframework.org/tags/form" %>
<!DOCTYPE html>
<html>
<head>
    <title>Employee</title>
</head>
<body>
<%--@elvariable id="employee" type="java"--%>
<form:form action="${pageContext.request.contextPath}/save" method="post" modelAttribute="employee">
    <table>
        <tr>
            <td>First Name:</td>
            <td>
                <form:hidden path="id"/>
                <form:input path="firstName"/>
                <form:errors path="firstName" cssStyle="color: red"/>
            </td>
        </tr>
        <tr>
            <td>Last Name:</td>
            <td>
                <form:input path="lastName"/>
                <form:errors path="lastName"/>
            </td>
        </tr>
        <tr>
            <td colspan="2">
                <input type="submit" value="Save Changes"/>
            </td>
        </tr>
    </table>
</form:form>

</body>
</html>