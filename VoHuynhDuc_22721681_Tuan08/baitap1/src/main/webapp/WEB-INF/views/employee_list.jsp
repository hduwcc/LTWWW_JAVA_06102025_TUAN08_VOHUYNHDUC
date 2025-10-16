<%@ page language="java" contentType="text/html; UTF-8" %>
<%@ taglib prefix="c" uri="jakarta.tags.core" %>
<!DOCTYPE html>
<html>
<head>
    <title>Employee</title>
</head>
<body>
<a href="${pageContext.request.contextPath}/show-form">Add</a>
<table>
    <tr>
        <td>Id</td>
        <td>First Name</td>
        <td>Last Name</td>
        <td>Action</td>
    </tr>
    <c:forEach var="employee" items="${employees}">
        <tr>
            <td>${employee.id}</td>
            <td>${employee.firstName}</td>
            <td>${employee.lastName}</td>
            <td><a href="${pageContext.request.contextPath}/update?employeeId=${employee.id}">Edit</a></td>
        </tr>
    </c:forEach>
</table>
</body>
</html>